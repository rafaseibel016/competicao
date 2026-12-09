#ifndef TIMES_H
#define TIMES_H

#define TAM_TECNICO 20
#define TAM_NOME 20
#define LIM_TIME 10

typedef struct
{
    int id;
    char nome[TAM_NOME];
    char tecnico[TAM_TECNICO];
    int vitorias;
    int derrotas;
} time;

struct jogo; 

    int cadastro(time vetor[], int total_times);
    void listagem(time vetor[], int total_times);
    void buscarNome(time vetor[], int total_times);
    int alterarTime(time vetor[], int total_times, struct jogo *vetorJ, int total_jogos);
    int excluirTime(time vetor[], int total_times, struct jogo *vetorJ, int total_jogos);
    void podio(time vetor[], int total_times);

#endif 