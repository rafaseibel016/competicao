#include "times.h"
#include "jogos.h"
#include <string.h>
#include <stdio.h>

int criarId(time vetor[], int total_times)
{
    int maior = 0;

    for(int i = 0; i < total_times; i++)
    {
        if(vetor[i].id > maior)
        {
            maior = vetor[i].id;
        }
    }
    
    return maior + 1;
}


int cadastro(time vetor[], int total_times)
{
    time novo;
    
    if(total_times >= LIM_TIME)
    {
        printf("O limite de times foi atingido.\n");
        
        return total_times;
    }
    
    novo.id = criarId(vetor, total_times);
    novo.vitorias = 0;
    novo.derrotas = 0;
    
    printf("Preencha com o nome do time: ");
    scanf("%19s", novo.nome); 
    for(int i = 0; i < total_times; i++)
    {
        if(strcmp(vetor[i].nome, novo.nome) == 0)
        {
            printf("Já existe um time com esse nome.\n");
            
            return total_times;
        }
        
    }
    
    printf("Preencha com o nome do técnico: ");
    scanf("%19s", novo.tecnico);
    
    vetor[total_times] = novo;
    total_times++;
    
    return total_times;
   
}


void listagem(time vetor[], int total_times)
{
    if(total_times == 0)
    {
        printf("Nenhum time foi cadastrado.\n");
        
        return;
    }
    
    for(int i = 0; i < total_times; i++)
    {
        printf("ID: %d\n", vetor[i].id);
        printf("Nome: %s\n", vetor[i].nome);
        printf("Técnico: %s\n", vetor[i].tecnico);
        printf("Vitórias: %d\n", vetor[i].vitorias);
        printf("Derrotas: %d\n", vetor[i].derrotas);
    }
    
}


void buscarNome(time vetor[], int total_times)
{
    char achaNome[TAM_NOME];
    int bandeira = 0;
    
    printf("Digite o nome do time que você deseja buscar: ");
    scanf("%19s", achaNome);
    
    for(int i = 0; i < total_times; i++)
    {
        if(strcmp(achaNome, vetor[i].nome) == 0)
        {
            bandeira = 1;
            printf("ID: %d\n", vetor[i].id);
            printf("Nome: %s\n", vetor[i].nome);
            printf("Técnico: %s\n", vetor[i].tecnico);
        }
    }
    if(bandeira != 1)
    {
        printf("Time não encontrado.\n"); 
    }
}


int alterarTime(time vetor[], int total_times, jogo vetorJ[], int total_jogos)
{
    char achaTime[TAM_NOME];
    char novoNome[TAM_NOME];
    int bandeira = 0;
    
    printf("Digite o nome do time que você deseja alterar: ");
    scanf("%19s", achaTime);
    
    for(int i = 0; i < total_times; i++)
    {
        if(strcmp(achaTime, vetor[i].nome) == 0)
        {
            bandeira = 1;
            printf("ID: %d\n", vetor[i].id);
            printf("Preencha o nome do time: ");
            scanf("%19s", novoNome);
            
            strcpy(vetor[i].nome, novoNome);
            
            for(int j = 0; j < total_jogos; j++)
            {
                if(strcmp(vetorJ[j].timeA, achaTime) == 0)
                {
                    strcpy(vetorJ[j].timeA, novoNome);
                }
                if(strcmp(vetorJ[j].timeB, achaTime) == 0)
                {
                    strcpy(vetorJ[j].timeB, novoNome);
                }
            }
            
            printf("Preencha o nome do técnico: ");
            scanf("%19s", vetor[i].tecnico);
            
            return 1;
            
        }
    }
    if(bandeira != 1)
    {
        printf("Time não encontrado.\n"); 
    }
    
    return 0;
    
}


int excluirTime(time vetor[], int total_times, jogo vetorJ[], int total_jogos)
{
    char achaTime[TAM_NOME];
    int bandeira = 0;
    
    printf("Digite o nome do time que você deseja excluir: ");
    scanf("%19s", achaTime);
    
    for(int j = 0; j < total_jogos; j++)
    {
        if(strcmp(vetorJ[j].timeA, achaTime) == 0 || strcmp(vetorJ[j].timeB, achaTime) == 0)
        {
            printf("Esse time tem jogos cadastrados. Exclua os jogos primeiro.\n");
            return total_times;
        }
    }
    
    for(int i = 0; i < total_times; i++)
    {
        if(strcmp(achaTime, vetor[i].nome) == 0)
        {
            bandeira = 1;
            for(int j = i; j < total_times - 1; j++)
            {
                vetor[j] = vetor[j + 1];
            }
            printf("Time excluído.\n");
            
            total_times--;
        }
    }
    
    if(bandeira != 1)
    {
        printf("Time não encontrado.\n"); 
    }
    
    return total_times;
}

void podio(time vetor[], int total_times)
{
    time copia[LIM_TIME];
    time aux;
    
    if(total_times == 0)
    {
        printf("Nenhum time foi cadastrado.\n");
        return;
    }
    
    for(int i = 0; i < total_times; i++)
    {
        copia[i] = vetor[i];
    }
    
    for(int i = 0; i < total_times - 1 ; i++)
    {
        for(int j = 0; j < total_times - 1 - i; j++)
        {
            if(copia[j].vitorias < copia[j + 1].vitorias || (copia[j].vitorias == copia[j + 1].vitorias && copia[j].derrotas > copia[j + 1].derrotas))
            {
                aux = copia[j];
                copia[j] = copia[j + 1];
                copia[j + 1] = aux;
            }
        }
    }
    
    for(int i = 0; i < 3 && i < total_times; i++)
    {
        printf("%d lugar - %s\n%d vitórias - %d derrotas", i + 1, copia[i].nome, copia[i].vitorias, copia[i].derrotas);
    }
    
}