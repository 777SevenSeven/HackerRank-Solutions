// HackerRank - Pointers in C
// Language: c | Score: 100% | Difficulty: Easy

#include <stdio.h>

void update(int *a, int *b) {
    //variaveis
    int somaNumeros = 0;
    int diferencaAbsoluta = 0;

    //desenvolvimento
    somaNumeros = *a + *b;
    diferencaAbsoluta = *a - *b;

    if (diferencaAbsoluta < 0) {
        diferencaAbsoluta = -diferencaAbsoluta;
    }

    *a = somaNumeros;
    *b = diferencaAbsoluta;
}

int main() {
    int a, b;
    int *pa = &a, *pb = &b;
    
    scanf("%d %d", &a, &b);
    update(pa, pb);
    printf("%d\n%d", a, b);

    return 0;
}
