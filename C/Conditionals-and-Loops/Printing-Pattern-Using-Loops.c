// HackerRank - Printing Pattern Using Loops
// Language: c | Score: 100% | Difficulty: Medium

#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() 
{
    //variaveis
    int numeroInicial = 0;
    int tamanhoMatriz = 0;
    int distanciaBorda = 0;
    int numeroAtual = 0;

    //entrada
    scanf("%d", &numeroInicial);

    //desenvolvimento
    tamanhoMatriz = 2 * numeroInicial - 1;

    for (int indiceLinha = 0; indiceLinha < tamanhoMatriz; indiceLinha++) {
        for (int indiceColuna = 0; indiceColuna < tamanhoMatriz; indiceColuna++) {

            distanciaBorda = indiceLinha;

            if (indiceColuna < distanciaBorda) {
                distanciaBorda = indiceColuna;
            }

            if (tamanhoMatriz - 1 - indiceLinha < distanciaBorda) {
                distanciaBorda = tamanhoMatriz - 1 - indiceLinha;
            }

            if (tamanhoMatriz - 1 - indiceColuna < distanciaBorda) {
                distanciaBorda = tamanhoMatriz - 1 - indiceColuna;
            }

            numeroAtual = numeroInicial - distanciaBorda;

            //saida
            printf("%d", numeroAtual);

            if (indiceColuna < tamanhoMatriz - 1) {
                printf(" ");
            }
        }

        printf("\n");
    }
    
    return 0;
}
