// HackerRank - Basic Data Types
// Language: cpp | Score: 100%
// Source: https://www.hackerrank.com/domains/cpp

#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    int numberInt;
    long numberLong;
    char a;
    float numberFloat;
    double numberDouble;
    
    cin >> numberInt >> numberLong >> a >> numberFloat >> numberDouble;
    
    printf("%d\n%ld\n%c\n%f\n%lf\n", numberInt, numberLong, a, numberFloat, numberDouble);
    
    return 0;
}
