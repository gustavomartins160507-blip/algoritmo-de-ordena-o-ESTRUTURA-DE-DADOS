#include <stdio.h>
#include "funcoes.h"
#include <string.h>
int main(){
    jogador jogadores[20];
    int quantidade;
    quantidade = numero_jogadores();
    mostrar_jogador(quantidade, jogadores);
    organizar_lista(jogadores,quantidade);
}