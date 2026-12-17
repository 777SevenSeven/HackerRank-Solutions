// HackerRank - Sum of Digits of a Five Digit Number
// Language: c | Score: 100% | Difficulty: Easy

#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
	
    //variaveis
    int numeroInformado = 0;
    int numeroAtual = 0;
    int digitoAtual = 0;
    int somaDigitos = 0;

    //entrada
    scanf("%d", &numeroInformado);

    //desenvolvimento
    numeroAtual = numeroInformado;

    while (numeroAtual > 0) {
        digitoAtual = numeroAtual % 10;
        somaDigitos += digitoAtual;
        numeroAtual /= 10;
    }

    //saida
    printf("%d\n", somaDigitos);

    return 0;
}
