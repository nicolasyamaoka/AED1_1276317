/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Nicolas Fenalti Yamaoka
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1172
Data        : 07/12/2026
Objetivo    : Aritmética de ponteiros
Dificuldade : 
Uso de IA   : Nenhum
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

int main(){
    int *v = malloc(10 * sizeof(int));

    for(int i=0; i<10; i++){
        scanf("%d", (v+i)); 
        
        if(*(v+i) > 0){
            printf("X[%d] = %d\n", i, *(v+i));
        } else {
            printf("X[%d] = %d\n", i, 1);
        }
    }
}
