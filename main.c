/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include "times.h"
#include "jogos.h"
#include "arquivos.h"



int main()
{
    time vetor[LIM_TIME];
    int opcao1, opcao2, opcao3, opcao4, opcao5, opcao6;
    
    jogo vetorJ[LIM_JOGOS];
    
    int total_times = carregarTimes(vetor, ARQ_TIMES);
    int total_jogos = carregarJogos(vetorJ, ARQ_JOGOS);

    
    do
    {
        printf("\n======== MENU ========");
        printf("\n1-Cadastro de times\n2-Cadastro de jogos\n3-Operação de dados\n4-Resultados\n0-ENCERRAR\nEscolha uma opção: ");
        scanf("%d", &opcao1);
        
        switch(opcao1)
        {
            case 1:
            total_times = cadastro(vetor, total_times);
            
            break;
            
            case 2:
            total_jogos = cadastroJogo(vetorJ, total_jogos, vetor, total_times);
            
            break;
            
            case 3:
            printf("\n1-Listagem\n2-Busca\n3-Alteração\n4-Exclusão\nEscolha uma opção: ");
            scanf("%d", &opcao2);
            
            switch(opcao2)
            {
                case 1:
                printf("\n1-Lista de times\n2-Lista de jogos\nEscolha uma opção: ");
                scanf("%d", &opcao3);
                
                switch(opcao3)
                {
                    case 1:
                    listagem(vetor, total_times);
                    break;
                    
                    case 2:
                    listaJogos(vetorJ, total_jogos);
                    break;
                    
                    default:
                    printf("\nOpção inválida!\n");
                    break;
                }
                
                break;
               
                case 2:
                printf("\n1-Buscar times\n2-Buscar jogos\nEscolha uma opção: ");
                scanf("%d", &opcao4);
                
                switch(opcao4)
                {
                    case 1:
                    buscarNome(vetor, total_times);
                    break;
                    
                    case 2:
                    buscarJogo(vetorJ, total_jogos);
                    break;
                    
                    default:
                    printf("\nOpção inválida!\n");
                    break;
                }
                
                break;
                
                case 3:
                printf("\n1-Alterar times\n2-Alterar jogos\nEscolha uma opção: ");
                scanf("%d", &opcao5);
                
                switch(opcao5)
                {
                    case 1:
                    alterarTime(vetor, total_times, vetorJ, total_jogos);
                    break;
                    
                    case 2:
                    alterarJogo(vetorJ, total_jogos, vetor, total_times);
                    break;
                    
                    default:
                    printf("\nOpção inválida!\n");
                    break;
                    
                }
                
                break;
                
                case 4:
                printf("\n1-Excluir times\n2-Excluir jogos\nEscolha uma opção: ");
                scanf("%d", &opcao6);
                
                switch(opcao6)
                {
                    case 1:
                    total_times = excluirTime(vetor, total_times, vetorJ, total_jogos);
                    break;
                    
                    case 2:
                    total_jogos = excluirJogo(vetorJ, total_jogos, vetor, total_times);
                    break;
                
                    default:
                    printf("\nOpção inválida!\n");
                    break;
                }
                
                break;
                
                default:
                printf("\nOpção inválida!\n");
            
                break;
            }
            
            break;
            
            case 4:
            podio(vetor, total_times);
            
            break;
            
            case 0:
            printf("\nEncerrando...");
            
            break;
            
            default:
            printf("\nOpção inválida!\n");
            
            break;
            
        }
    } while(opcao1 != 0);
    
    salvarTimes(vetor, total_times, ARQ_TIMES);
    salvarJogos(vetorJ, total_jogos, ARQ_JOGOS);

    return 0;
}
