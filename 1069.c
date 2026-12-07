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
#include <string.h>

int main() {
    int n;
    char linha[1005]; 

    scanf("%d", &n); 

    for (int i = 0; i < n; i++) {
        scanf("%s", linha);

        int abertos = 0;
        int diamantes = 0;

        for (int j = 0; linha[j] != '\0'; j++) {
            if (linha[j] == '<') {
                abertos++;
            } else if (linha[j] == '>' && abertos > 0) {
                abertos--;
                diamantes++;
            }
        }

        printf("%d\n", diamantes);
    }

    return 0;
}
