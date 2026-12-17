// HackerRank - Variadic functions in C
// Language: c | Score: 100% | Difficulty: Medium


int sum(int count, ...) {
    //variaveis
    va_list argumentos;
    int somaNumeros = 0;
    int numeroAtual = 0;

    //desenvolvimento
    va_start(argumentos, count);

    for (int indice = 0; indice < count; indice++) {
        numeroAtual = va_arg(argumentos, int);
        somaNumeros += numeroAtual;
    }

    va_end(argumentos);

    //saida
    return somaNumeros;
}

int min(int count, ...) {
    //variaveis
    va_list argumentos;
    int menorNumero = 0;
    int numeroAtual = 0;

    //desenvolvimento
    va_start(argumentos, count);

    if (count <= 0) {
        va_end(argumentos);
        return 0;
    }

    menorNumero = va_arg(argumentos, int);

    for (int indice = 1; indice < count; indice++) {
        numeroAtual = va_arg(argumentos, int);

        if (numeroAtual < menorNumero) {
            menorNumero = numeroAtual;
        }
    }

    va_end(argumentos);

    //saida
    return menorNumero;
}

int max(int count, ...) {
    //variaveis
    va_list argumentos;
    int maiorNumero = 0;
    int numeroAtual = 0;

    //desenvolvimento
    va_start(argumentos, count);

    if (count <= 0) {
        va_end(argumentos);
        return 0;
    }

    maiorNumero = va_arg(argumentos, int);

    for (int indice = 1; indice < count; indice++) {
        numeroAtual = va_arg(argumentos, int);

        if (numeroAtual > maiorNumero) {
            maiorNumero = numeroAtual;
        }
    }

    va_end(argumentos);

    //saida
    return maiorNumero;
}

