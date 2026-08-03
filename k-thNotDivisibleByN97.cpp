// K-th Not Divisible by n
// https://codeforces.com/problemset/problem/1352/C

#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t; // number of test cases
    
    while (t--) {
        long long n, k;
        cin >> n >> k;
        
        long long q = k / (n - 1);   // full blocks
        long long r = k % (n - 1);   // remainder
        
        if (r == 0) {
            cout << q * n - 1 << endl; // adjust for multiple of n
        } else {
            cout << q * n + r << endl; // normal case
        }
    }
    
    return 0;
}