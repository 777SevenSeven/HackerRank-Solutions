// HackerRank - Functions
// Language: cpp | Score: 100%
// Source: https://www.hackerrank.com/domains/cpp

#include <iostream>
#include <cstdio>
using namespace std;

/*
Add `int max_of_four(int a, int b, int c, int d)` here.
*/
int max_of_four(int a, int b, int c, int d) {
    int maior = a;
    
    if(maior < b) {
        maior = b;
    }
    if(maior < c) {
        maior = c;
    }
    if(maior < d) {
        maior = d;
    }
    
    return maior;
};


int main() {
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);
    int ans = max_of_four(a, b, c, d);
    printf("%d", ans);
    
    return 0;
}
