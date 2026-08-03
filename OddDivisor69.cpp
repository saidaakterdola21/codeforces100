// Odd Divisor
// https://codeforces.com/problemset/problem/1475/A

#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t; // number of test cases
    
    while (t--) {
        long long n; 
        cin >> n; // read n (up to 1e14, so use long long)
        
        // Keep dividing by 2 while n is even
        while (n % 2 == 0) {
            n /= 2;
        }
        
        // After removing all factors of 2:
        // If n > 1, then it has an odd divisor
        if (n > 1) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
    
    return 0;
}