#ifndef ARVOREKD_H
#define ARVOREKD_H

// Dimensão dos pontos
#define K 2

// Estrutura do Nó
typedef struct NoKD {
    int ponto[K];
    struct NoKD *esq;
    struct NoKD *dir;
} NoKD;

// Funções Principais 

NoKD* inserirKD(NoKD *raiz, int ponto[], int profundidade);
NoKD* buscarKD(NoKD *raiz, int ponto[], int profundidade);
NoKD* removerKD(NoKD *raiz, int ponto[], int profundidade);

// Busca por Intervalo
void buscarIntervalo(NoKD *raiz, int min[], int max[], int profundidade);

// Construção e Balanceamento
NoKD* construirBalanceada(int pontos[][K], int inicio, int fim, int profundidade);

// Vizinho mais próximo (NN)
NoKD* vizinhoMaisProximo(NoKD *raiz, int alvo[], int profundidade,
                         NoKD *melhor, double *melhorDist);

//Funções Auxiliares e Utilitárias

void imprimirKD(NoKD *raiz);
void liberarKD(NoKD *raiz);
NoKD* encontrarMinNo(NoKD *raiz, int d, int profundidade);
void copiarPonto(int dest[], int src[]);
double distancia(int a[], int b[]);
int iguais(int a[], int b[]);

// Declarações adicionais que estavam no seu código original
int encontrarMin(NoKD *raiz, int d, int profundidade);
NoKD* removerNo(NoKD *raiz, int ponto[], int profundidade);

#endif