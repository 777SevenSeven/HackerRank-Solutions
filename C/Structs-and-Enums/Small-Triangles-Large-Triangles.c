// HackerRank - Small Triangles, Large Triangles
// Language: c | Score: 100% | Difficulty: Medium



#include <math.h>

// Calcula a area de um triangulo
double calcularArea(triangle trianguloAtual) {
    //variaveis
    double semiperimetro = 0.0;
    double areaTriangulo = 0.0;

    //desenvolvimento
    semiperimetro = (trianguloAtual.a + trianguloAtual.b + trianguloAtual.c) / 2.0;

    areaTriangulo = sqrt(
        semiperimetro *
        (semiperimetro - trianguloAtual.a) *
        (semiperimetro - trianguloAtual.b) *
        (semiperimetro - trianguloAtual.c)
    );

    //saida
    return areaTriangulo;
}

// Ordena os triangulos pela area
void sort_by_area(triangle* tr, int n) {
    //variaveis
    triangle trianguloTemporario = {0};
    double areaAtual = 0.0;
    double areaSeguinte = 0.0;

    //desenvolvimento
    for (int indiceExterno = 0; indiceExterno < n - 1; indiceExterno++) {
        for (int indiceInterno = 0; indiceInterno < n - indiceExterno - 1; indiceInterno++) {

            areaAtual = calcularArea(tr[indiceInterno]);
            areaSeguinte = calcularArea(tr[indiceInterno + 1]);

            if (areaAtual > areaSeguinte) {
                trianguloTemporario = tr[indiceInterno];
                tr[indiceInterno] = tr[indiceInterno + 1];
                tr[indiceInterno + 1] = trianguloTemporario;
            }
        }
    }
}

