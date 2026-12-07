/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Nicolas Fenalti Yamaoka
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1557
Data        : 07/12/2026
Objetivo    : Imprimir matrizes 
Dificuldade : Compreender funcionamento do "t" dentro do printf
Uso de IA   : Ensinar para mim como funciona %*d
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
    int N;

    while(scanf("%d", &N) == 1 && N != 0){

        int maior = pow(2, 2 * (N-1));
        int T = 0;

        while(maior > 0){
            T++;
            maior /= 10;
        }


        for(int i=0; i<N; i++){
            for(int j=0; j<N;j++){
                int valor = pow(2,i)*pow(2,j);
                printf("%*d", T, valor);
                if(j != N-1) printf(" ");
            }
            printf("\n");
        }
        printf("\n");
    }

}
