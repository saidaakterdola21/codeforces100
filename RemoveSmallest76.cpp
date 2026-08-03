// Remove Smallest
// https://codeforces.com/problemset/problem/1399/A

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t; // number of test cases
    
    while (t--) {
        int n;
        cin >> n; // size of array
        
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i]; // read array elements
        }
        
        int mn = *min_element(a.begin(), a.end()); // smallest element
        int mx = *max_element(a.begin(), a.end()); // largest element
        
        // Check condition
        if (mx - mn <= 1) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    
    return 0; // program ends successfully
}