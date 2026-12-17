// HackerRank - Permutations of Strings
// Language: c | Score: 100% | Difficulty: Medium

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int next_permutation(int n, char** s) {
    //variaveis
    int indiceAtual = 0;
    int indiceMaior = 0;
    int indiceInicio = 0;
    int indiceFim = 0;

    char* stringTemporaria = NULL;

    //desenvolvimento

    // Encontra a primeira string menor que a seguinte
    indiceAtual = n - 2;

    while (indiceAtual >= 0 &&
           strcmp(s[indiceAtual], s[indiceAtual + 1]) >= 0) {
        indiceAtual--;
    }

    // Verifica se existe uma proxima permutacao
    if (indiceAtual < 0) {
        return 0;
    }

    // Encontra a proxima string maior
    indiceMaior = n - 1;

    while (strcmp(s[indiceAtual], s[indiceMaior]) >= 0) {
        indiceMaior--;
    }

    // Troca as strings
    stringTemporaria = s[indiceAtual];
    s[indiceAtual] = s[indiceMaior];
    s[indiceMaior] = stringTemporaria;

    // Inverte a parte final do array
    indiceInicio = indiceAtual + 1;
    indiceFim = n - 1;

    while (indiceInicio < indiceFim) {
        stringTemporaria = s[indiceInicio];
        s[indiceInicio] = s[indiceFim];
        s[indiceFim] = stringTemporaria;

        indiceInicio++;
        indiceFim--;
    }

    //saida
    return 1;
}

