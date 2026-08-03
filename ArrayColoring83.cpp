// Array Coloring
// https://codeforces.com/problemset/problem/1857/A

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t; // number of test cases
    
    while (t--) {
        int n;
        cin >> n; // size of array
        
        vector<int> a(n);
        int sum = 0;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            sum += a[i]; // calculate total sum
        }
        
        // Check if sum is even
        if (sum % 2 == 0) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    
    return 0; // program ends successfully
}