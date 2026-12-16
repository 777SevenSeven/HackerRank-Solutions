// HackerRank - StringStream
// Language: cpp | Score: 100%
// Source: https://www.hackerrank.com/domains/cpp

#include <sstream>
#include <vector>
#include <iostream>
using namespace std;

vector<int> parseInts(string str) {
	// Complete this function
    stringstream ss(str);
    vector<int> resultado;
    string numero;
    
    while(getline(ss, numero, ',')) {
        int numeroConvertido = stoi(numero);
        resultado.push_back(numeroConvertido);
    }

    return resultado;
};

int main() {
    string str;
    cin >> str;
    vector<int> integers = parseInts(str);
    for(int i = 0; i < integers.size(); i++) {
        cout << integers[i] << "\n";
    }
    
    return 0;
}
