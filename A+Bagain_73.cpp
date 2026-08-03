// A+B Again?
// https://codeforces.com/problemset/problem/1772/A

#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t; // number of test cases
    
    while (t--) {
        int n;
        cin >> n; // read two-digit number
        
        int tens = n / 10;   // extract tens digit
        int ones = n % 10;   // extract ones digit
        int sum = tens + ones; // sum of digits
        
        cout << sum << endl; // print result
    }
    
    return 0; // program ends successfully
}