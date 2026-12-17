// HackerRank - 1D Arrays in C
// Language: c | Score: 100% | Difficulty: Medium

#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    //variaveis
    int quantidadeNumeros = 0;
    int somaNumeros = 0;
    int* numeros = NULL;

    //entrada
    scanf("%d", &quantidadeNumeros);

    //desenvolvimento
    numeros = malloc(quantidadeNumeros * sizeof(int));

    if (numeros == NULL) {
        return 1;
    }

    //entrada
    for (int indiceNumero = 0; indiceNumero < quantidadeNumeros; indiceNumero++) {
        scanf("%d", &numeros[indiceNumero]);
    }

    //desenvolvimento
    for (int indiceNumero = 0; indiceNumero < quantidadeNumeros; indiceNumero++) {
        somaNumeros += numeros[indiceNumero];
    }

    //saida
    printf("%d\n", somaNumeros);

    //liberacao de memoria
    free(numeros);

    return 0;
}
