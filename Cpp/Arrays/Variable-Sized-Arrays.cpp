// HackerRank - Variable Sized Arrays
// Language: cpp | Score: 100%
// Source: https://www.hackerrank.com/domains/cpp

#include <iostream>
#include <vector>
using namespace std;

int main() {
    
    int n, q;
    cin >> n >> q;
    
    vector<vector<int>> svg(n);
    
    // Entrada dos arrays
    for (int i = 0; i < n; i++) {
        int k;
        cin >> k;
        
        for (int j = 0; j < k; j++) {
            int valor;
            cin >> valor;
            
            svg[i].push_back(valor);
        }
    }
    
    // Consultas
    for (int i = 0; i < q; i++) {
        int x, y;
        cin >> x >> y;
        
        cout << svg[x][y] << endl;
    }
    
    return 0;
}
