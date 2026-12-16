// HackerRank - Classes and Objects
// Language: cpp | Score: 100%
// Source: https://www.hackerrank.com/domains/cpp


// Write your Student class here
class Student {
    private:
        int scores[7] = {};
        
    public:
        void input() {
            for(int i = 0; i < 5; i++) {
                cin >> scores[i];
            }
        }
        int calculateTotalScore() {
            int sum = 0;
            
            for(int i = 0; i < 5; i++) {
                sum+=scores[i];
            }
            
            return sum;
        }
};


