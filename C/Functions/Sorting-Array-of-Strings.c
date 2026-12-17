// HackerRank - Sorting Array of Strings
// Language: c | Score: 100% | Difficulty: Hard


// Ordenacao lexicografica crescente
int lexicographic_sort(const char* a, const char* b) {
    return strcmp(a, b);
}

// Ordenacao lexicografica decrescente
int lexicographic_sort_reverse(const char* a, const char* b) {
    return strcmp(b, a);
}

// Conta os caracteres distintos
int contarCaracteresDistintos(const char* texto) {
    //variaveis
    int caracteresEncontrados[26] = {0};
    int quantidadeDistintos = 0;

    //desenvolvimento
    for (int indiceCaractere = 0; texto[indiceCaractere] != '\0'; indiceCaractere++) {
        int indiceLetra = texto[indiceCaractere] - 'a';

        if (caracteresEncontrados[indiceLetra] == 0) {
            caracteresEncontrados[indiceLetra] = 1;
            quantidadeDistintos++;
        }
    }

    //saida
    return quantidadeDistintos;
}

// Ordenacao pela quantidade de caracteres distintos
int sort_by_number_of_distinct_characters(const char* a, const char* b) {
    //variaveis
    int quantidadePrimeira = 0;
    int quantidadeSegunda = 0;

    //desenvolvimento
    quantidadePrimeira = contarCaracteresDistintos(a);
    quantidadeSegunda = contarCaracteresDistintos(b);

    if (quantidadePrimeira != quantidadeSegunda) {
        return quantidadePrimeira - quantidadeSegunda;
    }

    //saida
    return strcmp(a, b);
}

// Ordenacao pelo tamanho das strings
int sort_by_length(const char* a, const char* b) {
    //variaveis
    int tamanhoPrimeira = 0;
    int tamanhoSegunda = 0;

    //desenvolvimento
    tamanhoPrimeira = strlen(a);
    tamanhoSegunda = strlen(b);

    if (tamanhoPrimeira != tamanhoSegunda) {
        return tamanhoPrimeira - tamanhoSegunda;
    }

    //saida
    return strcmp(a, b);
}

// Funcao principal de ordenacao
void string_sort(
    char** arr,
    const int len,
    int (*cmp_func)(const char* a, const char* b)
) {
    //variaveis
    char* stringTemporaria = NULL;

    //desenvolvimento
    for (int indiceExterno = 0; indiceExterno < len - 1; indiceExterno++) {
        for (int indiceInterno = 0; indiceInterno < len - indiceExterno - 1; indiceInterno++) {

            if (cmp_func(arr[indiceInterno], arr[indiceInterno + 1]) > 0) {
                stringTemporaria = arr[indiceInterno];
                arr[indiceInterno] = arr[indiceInterno + 1];
                arr[indiceInterno + 1] = stringTemporaria;
            }
        }
    }
}

