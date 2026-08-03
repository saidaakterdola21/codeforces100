// Odd One Out
// https://codeforces.com/problemset/problem/1760/B

#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t; // number of test cases
    
    while (t--) {
        int a, b, c;
        cin >> a >> b >> c; // read three digits
        
        if (a == b) {
            cout << c << endl; // odd one is c
        } else if (a == c) {
            cout << b << endl; // odd one is b
        } else {
            cout << a << endl; // odd one is a
        }
    }
    
    return 0; // program ends successfully
}