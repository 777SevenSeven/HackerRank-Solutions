// HackerRank - Functions in C
// Language: c | Score: 100% | Difficulty: Easy

#include <stdio.h>

int max_of_four(int primeiroNumero, int segundoNumero, int terceiroNumero, int quartoNumero) {
    //variaveis
    int maiorNumero = 0;

    //desenvolvimento
    maiorNumero = primeiroNumero;

    if (segundoNumero > maiorNumero) {
        maiorNumero = segundoNumero;
    }

    if (terceiroNumero > maiorNumero) {
        maiorNumero = terceiroNumero;
    }

    if (quartoNumero > maiorNumero) {
        maiorNumero = quartoNumero;
    }

    return maiorNumero;
}

int main() {
    //variaveis
    int primeiroNumero = 0, segundoNumero = 0;
    int terceiroNumero = 0, quartoNumero = 0;
    int maiorNumero = 0;

    //entrada
    scanf("%d", &primeiroNumero);
    scanf("%d", &segundoNumero);
    scanf("%d", &terceiroNumero);
    scanf("%d", &quartoNumero);

    //desenvolvimento
    maiorNumero = max_of_four(primeiroNumero, segundoNumero, terceiroNumero, quartoNumero);

    //saida
    printf("%d\n", maiorNumero);

    return 0;
}
