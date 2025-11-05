#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "musica.h"

Item * criarItem(char * Titulo, char * Autor, int Ano) {
    
    Item * D = criarItem("Aquarela", "Toquinho", 1983);
    Item * E = criarItem("Romaria", "Renato Teixeira", 1978);
    Item * F = criarItem("Eu nasci a dez mil anos atrás", "Raul Seixas", 1976);
    Item * G = criarItem("Cálice", "Chico Buarque e Gilberto Gil", 1978);
    Item * H = criarItem("Tempo Perdido", "Renato Russo", 1986);

    //constrindo o encadeamento duplo D, E, F, G, H

    D->Posterior = E;
    E->Anterior = D;
    E->Posterior = F;
    F->Anterior = E;
    F->Posterior = G;
    G->Anterior = F;
    G->Posterior = H;
    H->Anterior = G;

    Lista * MinhaLista = criarLista("MPB");

    MinhaLista->Inicio = D;
    MinhaLista->Fim = H;
    MinhaLista->Tamanho = 5;

    exibirListaInicio(MinhaLista);
    
}
