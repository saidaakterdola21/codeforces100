// Blank Space
// https://codeforces.com/problemset/problem/1829/B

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
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        
        int maxBlank = 0, current = 0;
        for (int i = 0; i < n; i++) {
            if (a[i] == 0) {
                current++; // extend streak
                maxBlank = max(maxBlank, current);
            } else {
                current = 0; // reset streak
            }
        }
        
        cout << maxBlank << endl;
    }
    
    return 0;
}