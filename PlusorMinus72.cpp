// Plus or Minus
// https://codeforces.com/problemset/problem/1807/A

#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t; // number of test cases
    
    while (t--) {
        int a, b, c;
        cin >> a >> b >> c; // read three integers
        
        // Check which equation is true
        if (a + b == c) {
            cout << "+" << endl; // if a+b=c
        } else {
            cout << "-" << endl; // otherwise a-b=c
        }
    }
    
    return 0; // program ends successfully
}