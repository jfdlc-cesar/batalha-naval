#ifndef JOGO_H
#define JOGO_H

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>
#include <ctype.h>

#ifdef _WIN32
#include <windows.h>
#endif

typedef struct {
    char enunciado[300];
    char alternativaA[100];
    char alternativaB[100];
    char alternativaC[100];
    char respostaCorreta;
    int dificuldade;
} PerguntaLogica;

/* Protótipos das funções utilitárias */
void pausar();
int lerInteiroSeguro();
void imprimirTabuleiro(int visao[10][10]);
void lerCoordenada(int *x, int *y);
int fazerPerguntaLogica(int dificuldade);

/* Protótipo da função genérica de geração de barcos */
void gerarBarco(int tamanho, int tabuleiro[10][10]);

#endif
