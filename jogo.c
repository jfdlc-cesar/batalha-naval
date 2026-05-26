#include "jogo.h"

void pausar()
{
    printf("\nPressione Enter para continuar...");
    fflush(stdin);
    getchar();
}

int lerInteiroSeguro()
{
    char buffer[100];
    int valor;
    while (1)
    {
        if (fgets(buffer, sizeof(buffer), stdin) != NULL)
        {
            if (sscanf(buffer, "%d", &valor) == 1)
            {
                return valor;
            }
        }
        printf("Entrada inválida. Digite um número: ");
    }
}

void imprimirTabuleiro(int visao[10][10])
{
    printf("\n    1 2 3 4 5 6 7 8 9 10\n");
    printf("    --------------------\n");
    for (int i = 0; i < 10; i++)
    {
        printf("%c | ", 'A' + i);
        for (int j = 0; j < 10; j++)
        {
            if (visao[j][i] == 0)
                printf("~ ");
            else if (visao[j][i] == 1)
                printf("O "); /* Erro */
            else if (visao[j][i] == 2)
                printf("X "); /* Acerto */
        }
        printf("\n");
    }
    printf("\n");
}

void lerCoordenada(int *x, int *y)
{
    char buffer[100];
    char letra;
    int numero;
    while (1)
    {
        printf("Digite a coordenada (ex: A5): ");
        if (fgets(buffer, sizeof(buffer), stdin) != NULL)
        {
            if (sscanf(buffer, " %c%d", &letra, &numero) == 2)
            {
                letra = toupper(letra);
                if (letra >= 'A' && letra <= 'J' && numero >= 1 && numero <= 10)
                {
                    *y = letra - 'A';
                    *x = numero - 1;
                    return;
                }
            }
        }
        printf("Coordenada inválida! Use letras de A-J e números de 1-10.\n");
    }
}

void gerarBarco(int tamanho, int tabuleiro[10][10])
{
    int x, y, direcao, validado;

    do {
        validado = 1;
        direcao = rand() % 2; // 0 = Horizontal, 1 = Vertical

        if (direcao == 0) { // Horizontal
            x = rand() % (10 - tamanho + 1);
            y = rand() % 10;
            
            for (int i = 0; i < tamanho; i++) {
                if (tabuleiro[x + i][y] != 0) {
                    validado = 0;
                    break;
                }
            }
            
            if (validado) {
                for (int i = 0; i < tamanho; i++) {
                    tabuleiro[x + i][y] = 1;
                }
            }
        } else { // Vertical
            x = rand() % 10;
            y = rand() % (10 - tamanho + 1);
            
            for (int i = 0; i < tamanho; i++) {
                if (tabuleiro[x][y + i] != 0) {
                    validado = 0;
                    break;
                }
            }
            
            if (validado) {
                for (int i = 0; i < tamanho; i++) {
                    tabuleiro[x][y + i] = 1;
                }
            }
        }
    } while (!validado);
}
