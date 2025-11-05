#ifndef MUSICA_H
#define MUSICA_H

//nesta aplicação, item é uma "música"

typedef struct Item{

    char Titulo[50];
    char Autor[100];
    int Ano;
    struct Item * Anterior;
    struct Item * Posterior;


} Item;

typedef struct Lista{

    char Nome[100];
    int Tamanho;
    Item * Inicio;
    Item * Fim;

} Lista;

//protótipos de funções
Item * criarItem(char * Titulo, char * Autor, int  Ano);
Lista * criarLista(char * Nome);

void exibirListaInicio(Lista * L){
    
Item * Atual = L->Inicio;
    for (int i = 1; Atual != NULL; i++) {
        printf("%d \t %s \n", i, Atual->Titulo);
        Atual = Atual->Posterior;
    }
}

void exibirListaFim(Lista * L){
    
}

#endif // MUSICA_H