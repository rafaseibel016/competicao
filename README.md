# competicao
Competição de volei
# Sistema de Campeonato de Vôlei

## 1. Descrição do sistema

Sistema em linguagem C, executado no terminal, para gerenciar um campeonato de vôlei:
cadastro de times, cadastro de jogos (com sets ganhos por cada time), consulta, alteração,
exclusão e pódio (classificação pelos times com mais vitórias). Os dados são lidos de
arquivos de texto ao iniciar e gravados ao encerrar.

**Integrantes do grupo:**

- Isabeli
- Isabella
- Rafaela

## 2. Como compilar e executar

Ambiente utilizado: [onlinegdb.com](https://www.onlinegdb.com/) (compilador online), com a linguagem C selecionada.

## Passo a passo no OnlineGDB

1 - Acesse https://www.onlinegdb.com/ e escolha a linguagem C (no seletor no canto superior direito).

2 - Coloque no projeto todos os arquivos abaixo (use o botão new file no canto superior esquerdo para criar cada um e cole o conteúdo; o main.c já existe por padrão):
   * código: `main.c`, `times.c`, `times.h`, `jogos.c`, `jogos.h`, `arquivos.c`, `arquivos.h`
   * dados de exemplo: `times.txt` e `jogos.txt`

3 - Clique em Run. O OnlineGDB compila todos os arquivos .c do projeto juntos e executa o programa.

4 - Use o menu que aparece na parte inferior da tela, digitando o número da opção e apertando Enter.

5 - Para os dados serem gravados nos arquivos, encerre sempre pela opção "0 - ENCERRAR" do menu.

## 3. Módulos do projeto

|Arquivo|Para que serve|

|`main.c`|Menu principal, carrega os dados ao iniciar e grava ao encerrar.|

|`times.h` / `times.c`|Struct time e operações de times (cadastro, listagem, busca, alteração, exclusão e pódio).|

|`jogos.h` / `jogos.c`|Struct jogo e operações de jogos (cadastro, listagem, busca, alteração e exclusão), incluindo a atualização de vitórias e derrotas dos times.|

|`arquivos.h` / `arquivos.c`|Leitura e gravação dos dados nos arquivos de texto.|

|`times.txt`, `jogos.txt`|Dados de exemplo já cadastrados.|

4. Principais structs
typedef struct {            // times.h
    int id;                 // gerado automaticamente
    char nome\[TAM_NOME];
    char tecnico\[TAM_TECNICO];
    int vitorias;
    int derrotas;
} time;

typedef struct jogo {       // jogos.h
    int idJ;                // gerado automaticamente
    char timeA\[TAM_NOME];   // nome do primeiro time
    char timeB\[TAM_NOME];   // nome do segundo time
    int pontosA;            // sets ganhos pelo time A
    int pontosB;            // sets ganhos pelo time B
} jogo;


## 5. Principais funções

**times.c:** `cadastro`, `listagem`, `buscarNome`, `alterarTime`, `excluirTime`, `podio`, `criarId`.

**jogos.c:** `cadastroJogo`, `listaJogos`, `buscarJogo`, `alterarJogo`, `excluirJogo`,
`pontuacao` (mostra o vencedor), `idJogo`.



## 6. Arquivos de armazenamento

Arquivos de texto, um registro por linha, campos separados por espaço:

* `times.txt`: id nome tecnico vitorias derrotas
* `jogos.txt`: idJ timeA timeB pontosA pontosB

Exemplo de linha de jogos.txt: 1 Raios Tubaroes 3 1 (jogo 1: Raios ganhou 3 sets, Tubaroes ganhou 1).


## 7. Regras de negócio implementadas

* Até 10 times e até 10 jogos.
* Nomes de time e de técnico não podem ter espaços (leitura de uma palavra).
* Um jogo só pode ser cadastrado entre times já cadastrados.
* O time com mais sets vence a partida; a vitória e a derrota são somadas automaticamente nos times.
* Ao alterar ou excluir um jogo, o resultado antigo é desfeito nas vitórias e derrotas.
* Ao renomear um time, o novo nome é aplicado também aos jogos já cadastrados.
* Um time que tem jogos cadastrados não pode ser excluído (é preciso excluir os jogos antes).
* Pódio: mostra os 3 primeiros por número de vitórias; em caso de empate em vitórias, ficam na frente os com menos derrotas.
* IDs são gerados automaticamente (maior ID existente + 1).
* Entradas inválidas (opções inexistentes) são tratadas sem travar o programa.



## 8. Principais decisões de desenvolvimento

* Vitórias e derrotas guardadas no próprio time e ajustadas a cada cadastro, alteração ou exclusão de jogo (em vez de recalcular tudo a cada consulta).
* Jogos guardam o nome dos times (texto). Por isso renomear um time atualiza os jogos, e excluir é bloqueado quando há jogos.
* `struct jogo;` declarada antecipadamente em `times.h`, para evitar a inclusão circular entre `times.h` e `jogos.h`; por isso os protótipos usam `struct jogo \*vetorJ`.
* Regra de sets: não foi imposto que o vencedor tenha exatamente 3 sets; é aceito qualquer placar de 0 a 3 sem empate.


## 9. Registro do uso de ferramentas de IA

* Ferramenta utilizada: Claude.
* Para que foi usada: revisão do código do grupo e identificação de erros (por exemplo, índices trocados na atualização de vitórias/derrotas e retornos que zeravam os totais); sugestão de correções; ajuda na implementação do pódio, do módulo de leitura/gravação em arquivos e na redação do `README.md`.

