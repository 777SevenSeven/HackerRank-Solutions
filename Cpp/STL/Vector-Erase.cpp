// HackerRank - Vector-Erase
// Language: cpp | Score: 100% | Difficulty: Easy

#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    vector<int> v;
    int casosTeste = 0, posicaoNumeroRemovido = 0, inicio = 0, fim = 0, j = 0;
    
    //primeira Entrada: Casos Testes
    cin >> casosTeste;
    
    //segunda Entrada: Numeros populando o vector
    for(int i = 0; i < casosTeste; i++) {
        int numero;
        cin >> numero;
        
        v.push_back(numero);
    }
    
    //terceira Entrada: Um numero removido
    cin >> posicaoNumeroRemovido;
    v.erase(v.begin() + posicaoNumeroRemovido - 1);
    
    //quarta Entrada: Range de numeros removidos
    cin >> inicio >> fim;
    v.erase(v.begin() + inicio - 1, v.begin() + fim - 1);
    
    cout << v.size() << endl;
    
    for (int valor : v) {
        if(j < v.size()) {
            cout << valor << " ";
            j++;
        } else {
            cout << valor;
        }
    }
    
    return 0;
}
