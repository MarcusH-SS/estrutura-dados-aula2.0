#include <stdio.h>
#include<stdlib.h>

typedef struct Item {
    int Chave;
    struct Item* Proximo; //Para fazer encadeamento dos elementos
} Item;

int main () {

    system ("cls");

    Item * X = (Item *) malloc (sizeof(Item));

    X->Chave = 98;
    X->Proximo = NULL;

    printf ("Endereco de de memoria de X(hexadecimal): %X\n", X);
    printf ("Conteudo de X->Chave: %d\n", X->Chave);
    printf ("Conteudo de X->Proximo: %X\n", X->Proximo);

    // %X mostra o valor em hexadecimal
    


}