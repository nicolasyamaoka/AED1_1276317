/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Nicolas Fenalti Yamaoka
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1076
Data        : 22/11/2026
Objetivo    : Ver quantos caminhos a partir de N temos 
Dificuldade : Entender o motivo de A * 2 não funcionar
Uso de IA   : Nenhum
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

int dfs_modificado(int **grafo, int *visitados, int v, int V){
    int passos = 0;
    visitados[v] = 1;
    for(int i=0; i<V; i++){
        if(grafo[v][i] == 1 && visitados[i] != 1){
            passos +=  1 + dfs_modificado(grafo, visitados, i, V); //Calcula quantos vértices (ou arestas) a função percorreu.
        }
    }

    return passos;
}

int main(){
    int T, N; // Entradas do Problema
    int V, A;
    int v1, v2;

    scanf("%d", &T);

    for(int k=0; k<T; k++){
        scanf("%d", &N);
        scanf("%d %d", &V, &A);

        int **grafo = (int **)calloc(V, sizeof(int *)); //Cria matriz de adjacência 
        for (int i = 0; i < V; i++) grafo[i] = (int *)calloc(V, sizeof(int));

        for(int i=0; i<A; i++){ //preenche matriz
            scanf("%d %d", &v1, &v2);
            grafo[v1][v2] = 1;
            grafo[v2][v1] = 1;
        }

        int *visitados = calloc(V, sizeof(int)); //gera vetor zerado de visitados
        int passos = 2 * dfs_modificado(grafo, visitados, N, V); //descobre o número de caminhos por 2 * número de arestas

        printf("%d\n", passos); //Imprime número de caminhos

        for (int i = 0; i < V; i++) free(grafo[i]);
        free(grafo);
        free(visitados);
    }
}
