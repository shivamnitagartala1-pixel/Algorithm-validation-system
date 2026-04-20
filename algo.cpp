#include <iostream>
#include <vector>
using namespace std;

// Optimized function
int sum_formula(int n){
    return n * (n + 1) / 2;
}

// Brute force function
int sum_bruteforce(int n){
    int s = 0;
    for(int i = 1; i <= n; i++){
        s += i;
    }
    return s;
}

int main(){
    vector<int> testCases = {0, 1, 5, 10, 50, 100, 1000};

    cout << "Algorithm Validation System\n";
    cout << "----------------------------\n";

    for(int n : testCases){
        int expected = sum_bruteforce(n);
        int result = sum_formula(n);

        cout << "Test case n = " << n << " : ";

        if(result == expected){
            cout << "PASS" << endl;
        } else {
            cout << "FAIL" << endl;
            cout << "Expected: " << expected << ", Got: " << result << endl;
        }
    }

    return 0;
}