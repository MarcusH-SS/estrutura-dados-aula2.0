#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "musica.h"



Item * criarItem(char * Titulo, char * Autor, int Ano) {
    
    Item * M = (Item *)malloc(sizeof(Item));

    if (M == NULL) {
        printf("Erro ao alocar memória para a musica.\n");
        return NULL;
    }

    strcpy(M->Titulo, Titulo);
    strcpy(M->Autor, Autor);
    M->Ano = Ano;
    M->Anterior = NULL;
    M->Posterior = NULL;
    return M;
}

Lista * criarLista(char * Nome) {
    
    Lista * L = (Lista *)malloc(sizeof(Lista));

    if (L == NULL) {
        printf("Erro ao alocar memória para a lista.\n");
        return NULL;
    }

    strcpy(L->Nome, Nome);
    L->Tamanho = 0;
    L->Inicio = NULL;
    L->Fim = NULL;
    
    return L;

}