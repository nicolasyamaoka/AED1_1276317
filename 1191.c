/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Nicolas Fenalti Yamaoka
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1191
Data        : 22/11/2026
Objetivo    : Imprimir sufixo a partir de prefixo e infixo
Dificuldade : Relembrar oq foi realizado anteriormente
Uso de IA   : Aviso sobre liberar ponteiros e entrada com EOF
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void imprime_posfixo(char *prefixo, char *infixo, int inicio, int fim, int *pos){
    if (inicio > fim) return; //Caso Impossivel
     
    char raiz = prefixo[(*pos)++]; //Determina letra raiz
    int i;

    for(i=inicio; i <= fim && raiz != infixo[i]; i++); //Determina intervalo entre sub-árvore esquerda e direita

    imprime_posfixo(prefixo, infixo, inicio, i-1, pos); //Imprime sub-árvore Esquerda
    imprime_posfixo(prefixo, infixo, i+1, fim, pos); //Imprime sub-árvore Direita
    printf("%c", raiz);

}

int main(){
    char *prefixo = malloc(27 * sizeof(char)); //Declara prefixo
    char *infixo = malloc(27 * sizeof(char)); //Declara infixo


    while (scanf("%s %s", prefixo, infixo) != EOF) { //lê

        int pos = 0;
        imprime_posfixo(prefixo, infixo, 0, strlen(prefixo) - 1, &pos); //Imprime posfixo
        printf("\n");
    }

    free(prefixo);
    free(infixo);
}
