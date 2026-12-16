// HackerRank - Deque-STL
// Language: cpp | Score: 100%
// Source: https://www.hackerrank.com/domains/cpp

#include <iostream>
#include <deque> 
using namespace std;

void printKMax(int arr[], int n, int k){
	deque<int>mydeque;
    
    for(int i = 0; i < n; i++) {
        
        // 1. Remove indices que sairam da janela
        while(!mydeque.empty() && mydeque.front() <= i - k) {
            mydeque.pop_front();
        }
        
        // 2. Remove do final os indices
        //    cujos valores sao menores ou iguais ao atual
        while(!mydeque.empty() && arr[mydeque.back()] <= arr[i]) {
            mydeque.pop_back();
        }
        
        // 3. Guarda o indice atual
        mydeque.push_back(i);
        
        // 4. Quando a janela estiver completa,
        //    o maior esta na frente
        if(i >= k - 1) {
            cout << arr[mydeque.front()] << " ";
        }
    }
    
    cout << endl;
}


int main(){
  
	int t;
	cin >> t;
	while(t>0) {
		int n,k;
    	cin >> n >> k;
    	int i;
    	int arr[n];
    	for(i=0;i<n;i++)
      		cin >> arr[i];
    	printKMax(arr, n, k);
    	t--;
  	}
  	return 0;
}
