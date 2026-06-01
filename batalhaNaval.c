#include "jogo.h"

int main(int argc, char const *argv[])
{
#ifdef _WIN32
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
#endif
    setlocale(LC_ALL, "pt_BR.UTF-8");
    srand(time(NULL));

    int tabu[10][10], visaoJogador[10][10], escolha;

    printf("######    #######   #######   #######   ##        ##   ##   #######\n");
    printf("##   ##   ##   ##      #      ##   ##   ##        ##   ##   ##   ##\n");
    printf("######    #######      #      #######   ##        #######   #######\n");
    printf("##   ##   ##   ##      #      ##   ##   ##        ##   ##   ##   ##\n");
    printf("######    ##   ##      #      ##   ##   #######   ##   ##   ##   ##\n");
    printf("===================================================================\n");
    printf("##   ##   #######   #     #   #######   ##           ##\n");
    printf("###  ##   ##   ##   #     #   ##   ##   ##           ##     ##\n");
    printf("## # ##   #######    #   #    #######   ##        #################\n");
    printf("##  ###   ##   ##     # #     ##   ##   ##        ##   O   O   ###\n");
    printf("##   ##   ##   ##      #      ##   ##   #######   ###############\n");
    printf("===================================================================\n\n");

    printf("---------------------------------------\n");
    printf("| BEM VINDO AO JOGO DE BATALHA NAVAL! |\n");
    printf("|            VAMOS INICIAR?           |\n");
    printf("---------------------------------------\n");
    printf("|      1- SIM      |      0- NÃO      |\n");
    printf("---------------------------------------\n");
    printf("Escolha: ");
    escolha = lerInteiroSeguro();

    switch (escolha)
    {
    case 1:
        printf("\n\n");
        printf("INSTRUÇÕES ÚTEIS:\n\n");
        printf("1- Neste jogo de batalha naval a máquina irá gerar barcos aleatórios e você deve tentar adivinhar onde eles estão;\n");
        printf("2- Existem cinco barcos ao todo:\n");
        printf("    2.1- Um barco com 2 de tamanho\n");
        printf("    2.2- Dois barcos com 3 de tamanho\n");
        printf("    2.3- Um barco com 4 de tamanho\n");
        printf("    2.4- Um barco com 5 de tamanho\n");
        printf("3- O mapa é um grid 10x10. Use letras (A-J) para linhas e números (1-10) para colunas (ex: B5);\n");
        printf("4- O tabuleiro será exibido a cada turno para você acompanhar seus progressos;\n");
        printf("5- Símbolos: ~ (Água), O (Erro), X (Acerto);\n");
        printf("6- O jogo finaliza ao destruir todas as partes de todos os navios (17 partes);\n\n");
        pausar();

        do
        {
            escolha = 0;
            printf("\nPOSICIONANDO OS BARCOS, POR FAVOR AGUARDE.\n");

            /* Limpar tabuleiro e visão do jogador */
            for (int i = 0; i < 10; i++)
            {
                for (int j = 0; j < 10; j++)
                {
                    tabu[j][i] = 0;
                    visaoJogador[j][i] = 0;
                }
            }

            /* Geração simplificada de barcos */
            gerarBarco(2, tabu);
            gerarBarco(3, tabu);
            gerarBarco(3, tabu);
            gerarBarco(4, tabu);
            gerarBarco(5, tabu);

            printf("TABULEIRO CRIADO!\n\n");

            int acertos = 0, tentativas = 0;

            do
            {
                int posX, posY;
                imprimirTabuleiro(visaoJogador);
                
                printf("---------------------------------------\n");
                printf("| 1- Atirar às Cegas | 2- Ativar Radar |\n");
                printf("---------------------------------------\n");
                printf("Escolha: ");
                int acao = lerInteiroSeguro();

                if (acao == 2) {
                    if (fazerPerguntaLogica(1)) {
                        lerCoordenada(&posX, &posY);
                        int temNavio = 0;
                        for (int i = 0; i < 10; i++) {
                            if (tabu[i][posY] == 1) {
                                temNavio = 1;
                                break;
                            }
                        }
                        if (temNavio) {
                            printf("\n[RADAR] O radar indica que HÁ navios nesta linha!\n");
                        } else {
                            printf("\n[RADAR] O radar indica que NÃO há navios nesta linha.\n");
                        }
                    } else {
                        printf("\n[RADAR] Interferência! Você perdeu o turno.\n");
                        tentativas++;
                        continue;
                    }
                } else {
                    lerCoordenada(&posX, &posY);
                }

                if (visaoJogador[posX][posY] != 0)
                {
                    printf("Você já atirou nessa coordenada! Tente outra.\n");
                    continue;
                }

                if (tabu[posX][posY] == 1)
                {
                    printf("\nPARABÉNS, VOCÊ ACERTOU!\n");
                    visaoJogador[posX][posY] = 2; /* Acerto */
                    acertos++;
                    
                    if (acertos < 17) {
                        printf("\nDeseja tentar ganhar um Disparo Extra resolvendo uma Tabela-Verdade?\n");
                        printf("1- Sim | 0- Não: ");
                        int querExtra = lerInteiroSeguro();
                        if (querExtra == 1) {
                            if (fazerPerguntaLogica(2)) {
                                printf("\nVocê ganhou um DISPARO EXTRA!\n");
                                int extraX, extraY;
                                lerCoordenada(&extraX, &extraY);
                                if (visaoJogador[extraX][extraY] != 0) {
                                    printf("Você já atirou nessa coordenada! Desperdiçou o tiro extra.\n");
                                } else {
                                    if (tabu[extraX][extraY] == 1) {
                                        printf("\nPARABÉNS, VOCÊ ACERTOU NO TIRO EXTRA!\n");
                                        visaoJogador[extraX][extraY] = 2;
                                        acertos++;
                                    } else {
                                        printf("\nQUE PENA, VOCÊ ERROU O TIRO EXTRA!\n");
                                        visaoJogador[extraX][extraY] = 1;
                                    }
                                }
                            } else {
                                printf("\nVocê errou e perdeu o bônus.\n");
                            }
                        }
                    }
                }
                else
                {
                    printf("\nQUE PENA, VOCÊ ERROU!\n");
                    visaoJogador[posX][posY] = 1; /* Erro */
                }
                tentativas++;
            } while (acertos < 17);

            printf("---------------------------------------\n");
            printf("|        PARABÉNS, VOCÊ DESTRUIU      |\n");
            printf("|           TODOS OS NAVIOS!          |\n");
            printf("---------------------------------------\n");
            printf("TENTATIVAS: %d\n\n\n", tentativas);
            printf("---------------------------------------\n");
            printf("|    Deseja iniciar um novo jogo?     |\n");
            printf("---------------------------------------\n");
            printf("|      1- SIM      |      0- NÃO      |\n");
            printf("---------------------------------------\n");
            printf("Escolha: ");
            escolha = lerInteiroSeguro();

        } while (escolha == 1);
        break;

    default:
        break;
    }
    return 0;
}
