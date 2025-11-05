#ifndef FILA_H
#define FILA_H

//definindo a struct Item da fila encadeada


typedef struct Item {
    int Chave;
    Item * Proximo;

} Item;

typedef struct Fila {

    int tamanho;
    Item* Inicio;
    Item* Final;

} Fila;

Item* CriarItem(int Chave);

Fila * CriarFila();


#endif // FILA_H