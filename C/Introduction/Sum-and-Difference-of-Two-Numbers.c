// HackerRank - Sum and Difference of Two Numbers
// Language: c | Score: 100% | Difficulty: Easy

#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    //variaveis
    int primeiroInteiro, segundoInteiro;
    float primeiroDecimal, segundoDecimal;

    int somaInteiros, diferencaInteiros;
    float somaDecimais, diferencaDecimais;

    //entrada
    scanf("%d %d", &primeiroInteiro, &segundoInteiro);
    scanf("%f %f", &primeiroDecimal, &segundoDecimal);

    //desenvolvimento
    somaInteiros = primeiroInteiro + segundoInteiro;
    diferencaInteiros = primeiroInteiro - segundoInteiro;

    somaDecimais = primeiroDecimal + segundoDecimal;
    diferencaDecimais = primeiroDecimal - segundoDecimal;

    //saida
    printf("%d %d\n", somaInteiros, diferencaInteiros);
    printf("%.1f %.1f\n", somaDecimais, diferencaDecimais);

    return 0;
}
