// HackerRank - Bitwise Operators
// Language: c | Score: 100% | Difficulty: Easy

#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
//Complete the following function.


void calculate_the_maximum(int n, int k) {
    //variaveis
    int maiorAnd = 0;
    int maiorOr = 0;
    int maiorXor = 0;

    int resultadoAnd = 0;
    int resultadoOr = 0;
    int resultadoXor = 0;

    //desenvolvimento
    for (int primeiroNumero = 1; primeiroNumero <= n; primeiroNumero++) {
        for (int segundoNumero = primeiroNumero + 1; segundoNumero <= n; segundoNumero++) {

            resultadoAnd = primeiroNumero & segundoNumero;
            resultadoOr = primeiroNumero | segundoNumero;
            resultadoXor = primeiroNumero ^ segundoNumero;

            if (resultadoAnd < k && resultadoAnd > maiorAnd) {
                maiorAnd = resultadoAnd;
            }

            if (resultadoOr < k && resultadoOr > maiorOr) {
                maiorOr = resultadoOr;
            }

            if (resultadoXor < k && resultadoXor > maiorXor) {
                maiorXor = resultadoXor;
            }
        }
    }

    //saida
    printf("%d\n", maiorAnd);
    printf("%d\n", maiorOr);
    printf("%d\n", maiorXor);
}

int main() {
    int n, k;
  
    scanf("%d %d", &n, &k);
    calculate_the_maximum(n, k);
 
    return 0;
}
