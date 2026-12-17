// HackerRank - Printing Tokens
// Language: c | Score: 100% | Difficulty: Medium

#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    //variaveis
    char frase[1024] = {0};
    char* palavraAtual = NULL;

    //entrada
    fgets(frase, sizeof(frase), stdin);

    //desenvolvimento
    palavraAtual = strtok(frase, " ");

    while (palavraAtual != NULL) {
        //saida
        printf("%s\n", palavraAtual);

        palavraAtual = strtok(NULL, " ");
    }

    return 0;
}
