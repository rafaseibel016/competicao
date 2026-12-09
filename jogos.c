#include "jogos.h"
#include "times.h"
#include <string.h>
#include <stdio.h>

int idJogo(jogo vetorJ[], int total_jogos)
{
    int maior = 0;

    for(int i = 0; i < total_jogos; i++)
    {
        if(vetorJ[i].idJ > maior)
        {
            maior = vetorJ[i].idJ;
        }
    }
    
    return maior + 1;
}


void pontuacao(jogo vetor[], int i)
{

    if(vetor[i].pontosA > vetor[i].pontosB)
    {
        printf("O time %s é o vencedor da partida.\n", vetor[i].timeA);
    }
    else
    {
        printf("O time %s é o vencedor da partida.\n", vetor[i].timeB);
    }
    
}


int cadastroJogo(jogo vetorJ[], int total_jogos, time vetorT[], int total_times)
{
    int bandeiraA = 0;
    int bandeiraB = 0;
    jogo novo;
    
    if(total_jogos >= LIM_JOGOS)
    {
        printf("O limite de jogos foi atingido!\n");
        
        return total_jogos;
    }
    
    novo.idJ = idJogo(vetorJ, total_jogos);
    
    printf("\nDigite o nome do primeiro time: ");
    scanf("%19s", novo.timeA);
    
    for(int i = 0; i < total_times; i++)
    {
        if(strcmp(vetorT[i].nome, novo.timeA) == 0)
        {
            bandeiraA = 1;
        }
    }
    if(bandeiraA != 1)
    {
        printf("Não há nenhum time cadastrado com esse nome.\n");
        
        return total_jogos;
    }
    
    printf("\nDigite o nome do segundo time: ");
    scanf("%19s", novo.timeB);
    
    for(int i = 0; i < total_times; i++)
    {
        if(strcmp(vetorT[i].nome, novo.timeB) == 0)
        {
            bandeiraB = 1;
        }
    }
    if(bandeiraB != 1)
    {
        printf("Não há nenhum time cadastrado com esse nome.\n");
        
        return total_jogos;
    }
    
    printf("\nDigite os sets ganhos pelo primeiro time: ");
    scanf("%d", &novo.pontosA);
    
    if(novo.pontosA > MAXPONTOS)
    {
        printf("A quantidade de sets vencidos não pode ser maior que três!\n");
        
        return total_jogos;
    }
    
    printf("\nDigite os sets ganhos pelo segundo time: ");
    scanf("%d", &novo.pontosB);
    
    if(novo.pontosB > MAXPONTOS)
    {
        printf("A quantidade de sets vencidos não pode ser maior que três!\n");
        
        return total_jogos;
    }
    
    if(novo.pontosB == novo.pontosA)
    {
        printf("A pontuação dos times não pode ser a mesma!\n");
        return total_jogos;
    }
    
    vetorJ[total_jogos] = novo;
    total_jogos++;
    
    if(novo.pontosA > novo.pontosB)
    {
        printf("O time %s ganhou a partida.\n", novo.timeA);
        printf("Sets ganhos: %d\n", novo.pontosA);
        
        for(int i = 0; i < total_times; i++)
        {
            if(strcmp(novo.timeA, vetorT[i].nome) == 0)
            {
                vetorT[i].vitorias++;
            }
            
            if(strcmp(novo.timeB, vetorT[i].nome) == 0)
            {
                vetorT[i].derrotas++;
            }
        }
    }
    else
    {
        printf("O time %s ganhou a partida.\n", novo.timeB);
        printf("Sets ganhos: %d\n", novo.pontosB);
        
        for(int i = 0; i < total_times; i++)
        {
            if(strcmp(novo.timeB, vetorT[i].nome) == 0)
            {
                vetorT[i].vitorias++;
            }
            
            if(strcmp(novo.timeA, vetorT[i].nome) == 0)
            {
                vetorT[i].derrotas++;
            }
        }
    }
    
    
    return total_jogos;
}



void listaJogos(jogo vetorJ[], int total_jogos)
{
    if(total_jogos == 0)
    {
        printf("Nenhuma partida foi cadastrada.\n");
        
        return;
    }
    
    for(int i = 0; i < total_jogos; i++)
    {
        printf("\nID do jogo: %d\n", vetorJ[i].idJ);
        printf("%s: ganhou %d sets.\n", vetorJ[i].timeA, vetorJ[i].pontosA);
        printf("%s: ganhou %d sets.\n", vetorJ[i].timeB, vetorJ[i].pontosB);
        
        pontuacao(vetorJ, i);
    }
    
}


void buscarJogo(jogo vetorJ[], int total_jogos)
{
    int bandeira = 0;
    int acharID;
    
    printf("Digite o ID da partida que você quer achar: ");
    scanf("%d", &acharID);
    
    for(int i = 0; i < total_jogos; i++)
    {
        if(acharID == vetorJ[i].idJ)
        {
            bandeira = 1;
            printf("\nID da partida: %d\n", vetorJ[i].idJ);
            printf("%s: ganhou %d sets.\n", vetorJ[i].timeA, vetorJ[i].pontosA);
            printf("%s: ganhou %d sets.\n", vetorJ[i].timeB, vetorJ[i].pontosB);
            
            pontuacao(vetorJ, i);
        }
    }
    if(bandeira != 1)
    {
        printf("Partida não encontrada.\n");
    }
} 


int alterarJogo(jogo vetorJ[], int total_jogos, time vetorT[], int total_times)
{
    int bandeira = 0;
    int bandeiraA = 0;
    int bandeiraB = 0;
    int acharID;
    jogo teste;
    
    printf("Digite o ID da partida que você quer alterar: ");
    scanf("%d", &acharID);
    
    for(int i = 0; i < total_jogos; i++)
    {
        if(acharID == vetorJ[i].idJ)
        {
            bandeira = 1;
            
            teste.idJ = vetorJ[i].idJ;
            printf("\nID da partida: %d\n", vetorJ[i].idJ);
            
            printf("\nDigite o nome do primeiro time: ");
            scanf("%19s", teste.timeA);
            for(int j = 0; j < total_times; j++)
            {
                if(strcmp(vetorT[j].nome, teste.timeA) == 0)
                {
                    bandeiraA = 1;
                    
                }
            }
            if(bandeiraA != 1)
            {
                printf("Não há nenhum time cadastrado com esse nome.\n");
                return 0;
            }
            
            
            printf("\nDigite o nome do segundo time: ");
            scanf("%19s", teste.timeB);
            for(int j = 0; j < total_times; j++)
            {
                if(strcmp(vetorT[j].nome, teste.timeB) == 0)
                {
                    bandeiraB = 1;
                   
                }
            }
            if(bandeiraB != 1)
            {
                printf("Não há nenhum time cadastrado com esse nome.\n");
                return 0;
            }
            
            printf("\nDigite os sets ganhos pelo primeiro time: ");
            scanf("%d", &teste.pontosA);
            
            if(teste.pontosA > MAXPONTOS)
            {
                printf("A quantidade de sets vencidos não pode ser maior que três!\n");
                
                return 0;
            }
            
            printf("\nDigite os sets ganhos pelo segundo time: ");
            scanf("%d", &teste.pontosB);
            
            if(teste.pontosB > MAXPONTOS)
            {
                printf("A quantidade de sets vencidos não pode ser maior que três!\n");
                
                return 0;
            }
            
            if(teste.pontosB == teste.pontosA)
            {
                printf("A pontuação dos times não pode ser a mesma!\n");
                return 0;
            }
            
            for(int j = 0; j < total_times; j++)
            {
                if(vetorJ[i].pontosA > vetorJ[i].pontosB)
                {
                    if(strcmp(vetorT[j].nome, vetorJ[i].timeA) == 0)
                    {
                        vetorT[j].vitorias--;
                    }
                    if(strcmp(vetorT[j].nome, vetorJ[i].timeB) == 0)
                    {
                        vetorT[j].derrotas--;
                    }
                }
                else
                {
                    if(strcmp(vetorT[j].nome, vetorJ[i].timeB) == 0)
                    {
                        vetorT[j].vitorias--;
                    }
                    if(strcmp(vetorT[j].nome, vetorJ[i].timeA) == 0)
                    {
                        vetorT[j].derrotas--;
                    }
                }
                
                
            }
            vetorJ[i] = teste;
            
            for(int j = 0; j < total_times; j++)
            {
                if(vetorJ[i].pontosA > vetorJ[i].pontosB)
                {
                    if(strcmp(vetorT[j].nome, vetorJ[i].timeA) == 0)
                    {
                        vetorT[j].vitorias++;
                    }
                    if(strcmp(vetorT[j].nome, vetorJ[i].timeB) == 0)
                    {
                        vetorT[j].derrotas++;
                    }
                }
                else
                {
                    if(strcmp(vetorT[j].nome, vetorJ[i].timeB) == 0)
                    {
                        vetorT[j].vitorias++;
                    }
                    if(strcmp(vetorT[j].nome, vetorJ[i].timeA) == 0)
                    {
                        vetorT[j].derrotas++;
                    }
                }
                
                
            }
            pontuacao(vetorJ, i);
            
            return 1;
        }
    }
    if(bandeira != 1)
    {
        printf("Partida não encontrada.\n");
    }
    
    return 0;
}


int excluirJogo(jogo vetorJ[], int total_jogos, time vetorT[], int total_times)
{
    int bandeira = 0;
    int acharID;
   
    printf("Digite o ID da partida que você quer excluir: ");
    scanf("%d", &acharID);
    
    for(int i = 0; i < total_jogos; i++)
    {
        if(acharID == vetorJ[i].idJ)
        {
            bandeira = 1;
            
            for(int j = 0; j < total_times; j++)
            {
                if(vetorJ[i].pontosA > vetorJ[i].pontosB)
                {
                    if(strcmp(vetorT[j].nome, vetorJ[i].timeA) == 0)
                    {
                        vetorT[j].vitorias--;
                    }
                    if(strcmp(vetorT[j].nome, vetorJ[i].timeB) == 0)
                    {
                        vetorT[j].derrotas--;
                    }
                }
                else
                {
                    if(strcmp(vetorT[j].nome, vetorJ[i].timeB) == 0)
                    {
                        vetorT[j].vitorias--;
                    }
                    if(strcmp(vetorT[j].nome, vetorJ[i].timeA) == 0)
                    {
                        vetorT[j].derrotas--;
                    }
                }
                
                
            }
            
            for(int j = i; j < total_jogos - 1; j++)
            {
                vetorJ[j] = vetorJ[j + 1];
            }
            printf("Partida excluída.\n");
            
            total_jogos--;
        }
    }
    
    if(bandeira != 1)
    {
        printf("Partida não encontrado.\n"); 
    }
    
    return total_jogos;
}

