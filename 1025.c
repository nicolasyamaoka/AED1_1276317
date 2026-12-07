/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Nicolas Fenalti Yamaoka
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1025
Data        : 07/12/2026
Objetivo    : Organizar e procurar primeira ocorrência de valor em vetor
Dificuldade : Relemebrar código Quicksort
Uso de IA   : Quicksort
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

int separa(int v[], int p, int r) {
    int c = v[r];
    int t, j = p;

    for (int k = p; k < r; ++k) {
        if (v[k] <= c) {
            t = v[j], v[j] = v[k], v[k] = t;
            ++j;
        }
    }

    t = v[j], v[j] = v[r], v[r] = t;
    return j;
}

void quicksort(int v[], int p, int r) {
    if (p < r) {
        int j = separa(v, p, r);
        quicksort(v, p, j - 1);
        quicksort(v, j + 1, r);
    }
}

int BuscaBinaria(int x, int n, int v[]) {
    int e = -1, m, d = n;

    while (e < d - 1) {
        m = (e + d) / 2;

        if (v[m] < x) e = m;
        else d = m;
    }

    return d;
}

int main() {
    int N, Q;
    int valor, cont = 1;

    while (1) { //Looping Infinito
        scanf("%d %d", &N, &Q);

        if (N == 0 && Q == 0) break; //Quebra de looping se entrada for zerada

        int *v = malloc(N * sizeof(int));

        for (int i = 0; i < N; i++) scanf("%d", &v[i]); //Recebe vetor

        quicksort(v, 0, N - 1); //Ordena vetor

        printf("CASE# %d:\n", cont++);

        for (int i = 0; i < Q; i++) {
            scanf("%d", &valor);

            int pos = BuscaBinaria(valor, N, v);//Busca primeira ocorrência

            if (pos == N || v[pos] != valor) { //Busca binária retornou valor N(não achou)
                printf("%d not found\n", valor);
            } else {
                printf("%d found at %d\n", valor, pos + 1); //Busca binária achou a pos de valor
            }
        }

        free(v);
    }

    return 0;
}
