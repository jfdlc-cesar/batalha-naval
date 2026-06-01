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

int fazerPerguntaLogica(int dificuldade)
{
    static PerguntaLogica banco[9] = {
        // Fáceis (1)
        {
            "Um marinheiro diz: 'O navio inimigo está na posição A1 OU na posição B2'. O drone confirma que A1 está vazia. Onde está o navio?",
            "Na posição A1.",
            "Na posição B2.",
            "Em nenhuma das posições.",
            'B',
            1
        },
        {
            "Considere a proposição P = 'O torpedo aliado acertou o alvo'. Qual é a negação formal (¬P)?",
            "O torpedo aliado não acertou o alvo.",
            "O inimigo desviou do torpedo.",
            "O torpedo explodiu antes.",
            'A',
            1
        },
        {
            "Relatório P (Há submarino) é Verdadeiro. Relatório Q (O mar está agitado) é Falso. Qual o valor de P ∧ Q (P e Q)?",
            "Verdadeiro.",
            "Falso.",
            "Indeterminado.",
            'B',
            1
        },
        // Médias (2)
        {
            "O capitão diz: 'Se a fumaça for preta (P), então o navio inimigo foi destruído (Q)'. Há fumaça preta (P=V), mas o navio não foi destruído (Q=F). A afirmação foi:",
            "Verdadeira.",
            "Falsa.",
            "Inconclusiva.",
            'B',
            2
        },
        {
            "Simplifique a negação da disjunção ¬(¬P ∨ Q) aplicando as Leis de De Morgan:",
            "P ∧ ¬Q",
            "¬P ∧ Q",
            "P ∨ ¬Q",
            'A',
            2
        },
        {
            "Para (P ∨ Q) → R ser Falso, quais devem ser os valores de P ou Q, e de R?",
            "P ou Q devem ser Falsos, e R Verdadeiro.",
            "P ou Q devem ser Verdadeiros, e R Falso.",
            "P, Q e R devem ser Falsos.",
            'B',
            2
        },
        // Difíceis (3)
        {
            "A afirmação 'Se o nosso Porta-Aviões foi afundado (A), então o nosso Submarino também foi (B)' é Falsa. Conclui-se que:",
            "Ambos foram afundados.",
            "O Porta-Aviões foi afundado e o Submarino não.",
            "Nenhum foi afundado.",
            'B',
            3
        },
        {
            "A fórmula lógica (P → Q) ↔ (¬P ∨ Q) classifica-se como:",
            "Tautologia.",
            "Contradição.",
            "Contingência.",
            'A',
            3
        },
        {
            "A negação de 'Se interceptamos a mensagem (P), o navio mudou de rota (Q)' equivale a:",
            "P ∧ ¬Q",
            "¬P ∨ Q",
            "¬P → ¬Q",
            'A',
            3
        }
    };

    int candidatas[3];
    int cont = 0;
    
    for (int i = 0; i < 9; i++) {
        if (banco[i].dificuldade == dificuldade) {
            candidatas[cont] = i;
            cont++;
        }
    }

    if (cont == 0) return 0; // Fallback se não encontrar

    int escolhida = candidatas[rand() % cont];
    PerguntaLogica p = banco[escolhida];

    printf("\n--- DESAFIO LÓGICO (Nível %d) ---\n", dificuldade);
    printf("%s\n", p.enunciado);
    printf("A) %s\n", p.alternativaA);
    printf("B) %s\n", p.alternativaB);
    printf("C) %s\n", p.alternativaC);

    char resposta;
    char buffer[100];
    while (1) {
        printf("Sua resposta (A, B ou C): ");
        if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
            if (sscanf(buffer, " %c", &resposta) == 1) {
                resposta = toupper(resposta);
                if (resposta == 'A' || resposta == 'B' || resposta == 'C') {
                    break;
                }
            }
        }
        printf("Entrada inválida!\n");
    }

    if (resposta == p.respostaCorreta) {
        printf("=> Resposta correta!\n");
        return 1;
    } else {
        printf("=> Resposta incorreta! A resposta era %c.\n", p.respostaCorreta);
        return 0;
    }
}

