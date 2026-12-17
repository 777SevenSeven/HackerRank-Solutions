// HackerRank - For Loop in C
// Language: c | Score: 100% | Difficulty: Easy

#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>



int main() {
    //variaveis
    int numeroInicial = 0;
    int numeroFinal = 0;

    //entrada
    scanf("%d %d", &numeroInicial, &numeroFinal);

    //desenvolvimento
    for (int numeroAtual = numeroInicial; numeroAtual <= numeroFinal; numeroAtual++) {

        //saida
        if (numeroAtual == 1) {
            printf("one\n");
        }
        else if (numeroAtual == 2) {
            printf("two\n");
        }
        else if (numeroAtual == 3) {
            printf("three\n");
        }
        else if (numeroAtual == 4) {
            printf("four\n");
        }
        else if (numeroAtual == 5) {
            printf("five\n");
        }
        else if (numeroAtual == 6) {
            printf("six\n");
        }
        else if (numeroAtual == 7) {
            printf("seven\n");
        }
        else if (numeroAtual == 8) {
            printf("eight\n");
        }
        else if (numeroAtual == 9) {
            printf("nine\n");
        }
        else if (numeroAtual % 2 == 0) {
            printf("even\n");
        }
        else {
            printf("odd\n");
        }
    }

    return 0;
}

