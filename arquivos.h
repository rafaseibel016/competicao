#ifndef ARQUIVOS_H
#define ARQUIVOS_H
#include "times.h"
#include "jogos.h"

#define ARQ_TIMES "times.txt"
#define ARQ_JOGOS "jogos.txt"

    int carregarTimes(time vetor[], const char arquivo[]);
    int carregarJogos(jogo vetor[], const char arquivo[]);
    void salvarTimes(time vetor[], int total_times, const char arquivo[]);
    void salvarJogos(jogo vetor[], int total_jogos, const char arquivo[]);

#endif