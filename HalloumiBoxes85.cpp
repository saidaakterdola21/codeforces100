// Halloumi Boxes
// https://codeforces.com/problemset/problem/1841/A

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t; // number of test cases
    
    while (t--) {
        int n, k;
        cin >> n >> k;
        
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        
        if (k == 1) {
            // Only possible if already sorted
            if (is_sorted(a.begin(), a.end())) {
                cout << "YES" << endl;
            } else {
                cout << "NO" << endl;
            }
        } else {
            // For k >= 2, always possible
            cout << "YES" << endl;
        }
    }
    
    return 0;
}