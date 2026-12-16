// HackerRank - Vector-Sort
// Language: cpp | Score: 100%
// Source: https://www.hackerrank.com/domains/cpp

#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    //Variaveis
    vector<int> v;
    int tamanho = 0, numero = 0;
    
    //Entrada
    cin >> tamanho;
    
    for(int i = 0; i < tamanho; i++) {
        cin >> numero;
        v.push_back(numero);
    }
    
    sort(v.begin(),v.end());
    
    //Saida
    for(int valor : v) {
        cout << valor << " ";
    }
    
    return 0;
}
