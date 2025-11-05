#include <stdio.h>
#include <stdlib.h>

Item * CriarItem(int Chave);

typedef struct Item {
    int Chave;
    struct Item* Proximo; //Para fazer encadeamento dos elementos
} Item;

int main() {

    system("cls");

    Item * A = CriarItem(25);
    Item * B = CriarItem(36);
    Item * C = CriarItem(50);
    Item * D = CriarItem(64);

    A->Chave = 25;
    B->Chave = 36;
    C->Chave = 50;
    D->Chave = 64;

    A->Proximo = NULL;
    B->Proximo = NULL;
    C->Proximo = NULL;
    D->Proximo = NULL;

    // Construindo alista encadeada A,B,C,D.
    
    A->Proximo = B;
    B->Proximo = C;
    C->Proximo = A;

    //Imprimindo os elementos da lista encadeada

    Item * X = (Item *) malloc (sizeof(Item));
   

    for ( X = A ; X != NULL ; X = X->Proximo ) {
        printf ("%X \t %d \t %X\n", X, X->Chave, X->Proximo);
    }

    Item * CriarItem(int Chave) {
        Item * X = (Item *) malloc (sizeof(Item));
        X->Chave = Chave;
        X->Proximo = NULL;
        return X;
    }

}