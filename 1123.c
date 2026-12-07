/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Nicolas Fenalti Yamaoka
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1123
Data        : 07/12/2026
Objetivo    : Aplicação do Dijkstra
Dificuldade : Compreender a aplicação
Uso de IA   : Entender a aplicação
-------------------------------------------------------------------------- */

#include <stdio.h>

#define MAXN 255
#define INF 1000000000

int main(void) {
    int n, m, c, k;
    int adj[MAXN][MAXN];
    int dist[MAXN];
    int visitado[MAXN];

    while (scanf("%d %d %d %d", &n, &m, &c, &k) == 4) {
        if (n == 0 && m == 0 && c == 0 && k == 0) {
            break;
        }

        for (int i = 0; i < n; i++) {
            dist[i] = INF;
            visitado[i] = 0;
            for (int j = 0; j < n; j++) {
                adj[i][j] = (i == j) ? 0 : INF;
            }
        }

        for (int i = 0; i < m; i++) {
            int u, v, p;
            scanf("%d %d %d", &u, &v, &p);
            if (p < adj[u][v]) {
                adj[u][v] = p;
                adj[v][u] = p;
            }
        }

        dist[k] = 0;

        /* 1. Dijkstra a partir de K, expandindo apenas cidades fora da rota (u >= c) */
        for (int passo = 0; passo < n; passo++) {
            int u = -1;
            int menor = INF;

            for (int i = 0; i < n; i++) {
                if (!visitado[i] && dist[i] < menor) {
                    menor = dist[i];
                    u = i;
                }
            }

            if (u == -1) {
                break;
            }

            visitado[u] = 1;

            /* Se entrou na rota de servico (u < c), nao sai mais livremente */
            if (u < c) {
                continue;
            }

            for (int v = 0; v < n; v++) {
                if (adj[u][v] < INF && dist[u] + adj[u][v] < dist[v]) {
                    dist[v] = dist[u] + adj[u][v];
                }
            }
        }

        /* 2. Propaga o custo obrigatorio ao longo da rota: 0 -> 1 -> ... -> C-1 */
        for (int i = 0; i < c - 1; i++) {
            if (dist[i] < INF && adj[i][i + 1] < INF) {
                if (dist[i] + adj[i][i + 1] < dist[i + 1]) {
                    dist[i + 1] = dist[i] + adj[i][i + 1];
                }
            }
        }

        printf("%d\n", dist[c - 1]);
    }

    return 0;
}
