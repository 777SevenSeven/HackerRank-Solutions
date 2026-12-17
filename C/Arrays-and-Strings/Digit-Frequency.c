// HackerRank - Digit Frequency
// Language: c | Score: 100% | Difficulty: Medium

#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    //variaveis
    char textoInformado[1001] = {0};
    int frequenciaDigitos[10] = {0};
    int indiceDigito = 0;

    //entrada
    scanf("%1000s", textoInformado);

    //desenvolvimento
    for (int indiceCaractere = 0; textoInformado[indiceCaractere] != '\0'; indiceCaractere++) {

        if (textoInformado[indiceCaractere] >= '0' &&
            textoInformado[indiceCaractere] <= '9') {

            indiceDigito = textoInformado[indiceCaractere] - '0';
            frequenciaDigitos[indiceDigito]++;
        }
    }

    //saida
    for (int indice = 0; indice < 10; indice++) {
        printf("%d", frequenciaDigitos[indice]);

        if (indice < 9) {
            printf(" ");
        }
    }

    printf("\n");

    return 0;
}
