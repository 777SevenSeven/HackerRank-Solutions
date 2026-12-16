// HackerRank - Structs
// Language: cpp | Score: 100%
// Source: https://www.hackerrank.com/domains/cpp

#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

struct Student {
    public:
        int age, standard;
        string first_name, last_name;
    
};

int main() {
    Student st;
    
    cin >> st.age >> st.first_name >> st.last_name >> st.standard;
    cout << st.age << " " << st.first_name << " " << st.last_name << " " << st.standard;
    
    return 0;
}
