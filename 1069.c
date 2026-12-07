/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Nicolas Fenalti Yamaoka
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1069
Data        : 07/12/2026
Objetivo    : Implementação de Pilha
Dificuldade : 
Uso de IA   : Nenhum
-------------------------------------------------------------------------- */


#include <stdio.h>
#include <stdlib.h>

typedef struct celula {
    char valor;
    struct celula *seg;
} celula;

void empilha(celula *topo, char valor) {
    celula *nova = malloc(sizeof(celula));

    nova->valor = valor;
    nova->seg = topo->seg;
    topo->seg = nova;
}

char desempilha(celula *topo) {
    celula *remover = topo->seg;
    char valor = remover->valor;

    topo->seg = remover->seg;
    free(remover);

    return valor;
}

int main() {
    int n;
    char linha[1005];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%s", linha);

        celula topo;
        topo.seg = NULL;

        int diamantes = 0;

        for (int j = 0; linha[j] != '\0'; j++) {

            if (linha[j] == '<') {
                empilha(&topo, '<');
            }

            else if (linha[j] == '>' && topo.seg != NULL) {
                desempilha(&topo);
                diamantes++;
            }
        }

        printf("%d\n", diamantes);

        while (topo.seg != NULL) {
            desempilha(&topo);
        }
    }

    return 0;
}

        printf("%d\n", diamantes);
    }

    return 0;
}
