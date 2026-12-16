// HackerRank - Strings
// Language: cpp | Score: 100%
// Source: https://www.hackerrank.com/domains/cpp

#include <iostream>
#include <string>
using namespace std;

int main() {
	// Complete the program
    //Variaveis
    string a = {}, b = {}, guardarPrimeiroCaraA = {};
    
    //Entrada de Dados
    cin >> a;
    cin >> b;
    
    //Desenvolvimento de Dados
    
    //Saida de Dados
    cout << a.size() << " " << b.size() << endl;
    cout << (a + b) << endl;
    guardarPrimeiroCaraA[0] = a[0];
    a[0] = b[0];
    b[0] = guardarPrimeiroCaraA[0];
    
    cout << a << " " << b << endl;
    
    return 0;
}
