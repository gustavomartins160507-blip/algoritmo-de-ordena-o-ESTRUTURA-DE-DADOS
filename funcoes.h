#include <stdio.h>
#include "tipos.h"
#ifndef FUNCOES_H
#define FUNCOES_H
int numero_jogadores(){
    int quantidade;
    printf("Qual o numero de jogadores? ");
    scanf("%d", &quantidade);
    return quantidade;
}
void mostrar_lista_ordenada(jogador jogadores[], int quantidade){
    for(int i = 0; i < quantidade; i++){
        printf("\n  - - - - - - - - - - - - - - - - - \n");
        printf("\nNome: %s\n", jogadores[i].nome);
        printf("Pontuacao: %d\n",
               jogadores[i].pontuacao[0]);
    }
}
void organizar_lista(jogador jogadores[], int quantidade){
    jogador temp;
    for(int i = 0; i < quantidade - 1; i++){
        for(int j = i + 1; j < quantidade; j++){
            if(jogadores[i].pontuacao[0] >
               jogadores[j].pontuacao[0]){
                temp = jogadores[i];
                jogadores[i] = jogadores[j];
                jogadores[j] = temp;
            }
        }
    }
    mostrar_lista_ordenada(jogadores, quantidade);
}
void mostrar_jogador(int quantidade, jogador jogadores[]){
    for(int q = 0; q < quantidade; q++){
        printf("Qual o nome do jogador %d ? \n", q + 1);
        scanf("%s", jogadores[q].nome);
    }
    for(int i = 0; i < quantidade; i++){
        printf("Qual a pontuacao do %s ? ",
               jogadores[i].nome);
        scanf("%d",
              &jogadores[i].pontuacao[0]);
    }
    for(int q = 0; q < quantidade; q++){
        printf("\nNome: %s\n",
               jogadores[q].nome);
        printf("Pontuacao: %d\n",
               jogadores[q].pontuacao[0]);
    }
}
#endif