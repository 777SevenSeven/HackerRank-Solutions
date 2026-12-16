// HackerRank - Arrays Introduction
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
    int N[1001], casosTeste = 0;
    
    cin >> casosTeste;
    
    //Entrada
    for(int i = 0; i < casosTeste; i++) {
        cin >> N[i];
    }
    
    for(int j = casosTeste - 1; j >= 0; j--) {
        cout << N[j] << " ";
    }
    
       
    return 0;
}
