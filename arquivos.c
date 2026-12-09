#include "arquivos.h"
#include <stdio.h>

int carregarTimes(time vetor[], const char arquivo[])
{
    int total = 0;
    FILE *f = fopen(arquivo, "r");

    if(f == NULL)
    {
        return 0;  
    }

    while(total < LIM_TIME &&
        fscanf(f, "%d %19s %19s %d %d", &vetor[total].id, vetor[total].nome,
        vetor[total].tecnico, &vetor[total].vitorias, &vetor[total].derrotas) == 5)
    {
        total++;
    }

    fclose(f);

    return total;
}

void salvarTimes(time vetor[], int total_times, const char arquivo[])
{
    FILE *f = fopen(arquivo, "w");

    if(f == NULL)
    {
        printf("Erro ao gravar o arquivo %s.\n", arquivo);
        return;
    }

    for(int i = 0; i < total_times; i++)
    {
        fprintf(f, "%d %s %s %d %d\n", vetor[i].id, vetor[i].nome, vetor[i].tecnico,
        vetor[i].vitorias, vetor[i].derrotas);
    }

    fclose(f);
}

int carregarJogos(jogo vetor[], const char arquivo[])
{
    int total = 0;
    FILE *f = fopen(arquivo, "r");

    if(f == NULL)
    {
        return 0;
    }

    while(total < LIM_JOGOS &&
          fscanf(f, "%d %19s %19s %d %d", &vetor[total].idJ, vetor[total].timeA,
                 vetor[total].timeB, &vetor[total].pontosA, &vetor[total].pontosB) == 5)
    {
        total++;
    }

    fclose(f);

    return total;
}


void salvarJogos(jogo vetor[], int total_jogos, const char arquivo[])
{
    FILE *f = fopen(arquivo, "w");

    if(f == NULL)
    {
        printf("Erro ao gravar o arquivo %s.\n", arquivo);

        return;
    }

    for(int i = 0; i < total_jogos; i++)
    {
        fprintf(f, "%d %s %s %d %d\n", vetor[i].idJ, vetor[i].timeA, vetor[i].timeB,
                vetor[i].pontosA, vetor[i].pontosB);
    }

    fclose(f);
}