// HackerRank - Array Reversal
// Language: c | Score: 100% | Difficulty: Medium

#include <stdio.h>
#include <stdlib.h>

int main()
{
    //variaveis
    int quantidadeNumeros = 0;
    int numeroTemporario = 0;
    int indiceInicio = 0;
    int indiceFim = 0;
    int* numeros = NULL;

    //entrada
    scanf("%d", &quantidadeNumeros);

    //desenvolvimento
    numeros = calloc(quantidadeNumeros, sizeof(int));

    if (numeros == NULL) {
        return 1;
    }

    //entrada
    for (int indiceNumero = 0; indiceNumero < quantidadeNumeros; indiceNumero++) {
        scanf("%d", &numeros[indiceNumero]);
    }

    //desenvolvimento
    indiceFim = quantidadeNumeros - 1;

    while (indiceInicio < indiceFim) {
        numeroTemporario = numeros[indiceInicio];
        numeros[indiceInicio] = numeros[indiceFim];
        numeros[indiceFim] = numeroTemporario;

        indiceInicio++;
        indiceFim--;
    }

    //saida
    for (int indiceNumero = 0; indiceNumero < quantidadeNumeros; indiceNumero++) {
        printf("%d", numeros[indiceNumero]);

        if (indiceNumero < quantidadeNumeros - 1) {
            printf(" ");
        }
    }

    printf("\n");

    //liberacao de memoria
    free(numeros);
    
    return 0;
}
