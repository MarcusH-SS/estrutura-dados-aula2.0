#include <stdio.h>
#include <stdlib.h>

#include "fila.h"


    
    Item * CriarItem(int Chave) {
        Item * X = (Item *) malloc (sizeof(Item));

        if (X == NULL) {
            printf("Erro ao alocar memoria\n");
            return NULL;
        }


        X->Chave = Chave;
        X->Proximo = NULL;
        return X;
    }

Fila * CriarFila() {
    Fila * F = (Fila *) malloc (sizeof(Fila));

    if (F == NULL) {
        printf("Erro ao alocar memoria\n");
        return NULL;
    }

    F->tamanho = 0;
    F->Inicio = NULL;
    F->Final = NULL;

    return F;

}
    
