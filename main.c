#include <stdio.h>
#include "arvoreKD.h"

int main() {
    NoKD *raiz = NULL;
    int opc;
    int ponto[2]; // Auxiliar para inserção/busca simples

    do {
        printf("\n-MENU KD-TREE\n");
        printf("1 - Inserir\n");
        printf("2 - Buscar Exata\n");
        printf("3 - Remover\n");
        printf("4 - Imprimir Tudos\n");
        printf("5 - Vizinho Mais Próximo (NN)\n");
        printf("6 - Busca por Intervalo (Range Search)\n"); 
        printf("0 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opc);

        switch (opc) {
            case 1:
                printf("Digite X Y para inserir: ");
                scanf("%d %d", &ponto[0], &ponto[1]);
                raiz = inserirKD(raiz, ponto, 0);
                break;

            case 2: {
                printf("Digite X Y para buscar: ");
                scanf("%d %d", &ponto[0], &ponto[1]);
                NoKD *res = buscarKD(raiz, ponto, 0);
                if (res)
                    printf(">> Ponto (%d, %d) encontrado!\n", res->ponto[0], res->ponto[1]);
                else
                    printf(">> Ponto nao encontrado.\n");
                break;
            }

            case 3:
                printf("Digite X Y para remover: ");
                scanf("%d %d", &ponto[0], &ponto[1]);
                raiz = removerKD(raiz, ponto, 0);
                break;

            case 4:
                printf("\n--- Lista de Pontos ---\n");
                imprimirKD(raiz);
                break;

            case 5:
                printf("Digite o ponto alvo (X Y): ");
                scanf("%d %d", &ponto[0], &ponto[1]);
                
                double md = 9999999.0; // Distância inicial grande
                NoKD *nn = vizinhoMaisProximo(raiz, ponto, 0, NULL, &md);
                
                if (nn)
                    printf(">> Vizinho mais proximo: (%d, %d) com dist=%.2lf\n",
                           nn->ponto[0], nn->ponto[1], md);
                else
                    printf(">> Arvore vazia.\n");
                break;

            case 6: {
                int min[2], max[2];
                printf("Digite o canto INFERIOR esquerdo (min X min Y): ");
                scanf("%d %d", &min[0], &min[1]);
                
                printf("Digite o canto SUPERIOR direito (max X max Y): ");
                scanf("%d %d", &max[0], &max[1]);

                printf("\n--- Pontos dentro do intervalo ---\n");
                buscarIntervalo(raiz, min, max, 0);
                break;
            }

            case 0:
                printf("Saindo...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while (opc != 0);

    liberarKD(raiz);
    return 0;
}