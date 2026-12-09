#ifndef JOGOS_H
#define JOGOS_H
#include "times.h"

#define TAM_NOME 20
#define MAXPONTOS 3
#define LIM_JOGOS 10

typedef struct jogo
{
    int idJ;
    char timeA[TAM_NOME];
    char timeB[TAM_NOME];
    int pontosA;
    int pontosB;
    
} jogo;

    int cadastroJogo(jogo vetorJ[], int total_jogos, time vetorT[], int total_times);
    void pontuacao(jogo vetor[], int i);
    int idJogo(jogo vetorJ[], int total_jogos);
    void listaJogos(jogo vetorJ[], int total_jogos);
    void buscarJogo(jogo vetorJ[], int total_jogos);
    int alterarJogo(jogo vetorJ[], int total_jogos, time vetorT[], int total_times);
    int excluirJogo(jogo vetorJ[], int total_jogos, time vetorT[], int total_times);


#endif 