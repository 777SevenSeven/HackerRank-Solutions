// HackerRank - Calculate the Nth term
// Language: c | Score: 100% | Difficulty: Easy

#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
//Complete the following function.

int find_nth_term(int n, int a, int b, int c) {
    //variaveis
    int proximoTermo = 0;

    //desenvolvimento
    if (n == 1) {
        return a;
    }

    if (n == 2) {
        return b;
    }

    if (n == 3) {
        return c;
    }

    proximoTermo = a + b + c;

    //saida
    return find_nth_term(n - 1, b, c, proximoTermo);
}

int main() {
    int n, a, b, c;
  
    scanf("%d %d %d %d", &n, &a, &b, &c);
    int ans = find_nth_term(n, a, b, c);
 
    printf("%d", ans); 
    return 0;
}
