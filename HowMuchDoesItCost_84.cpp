// How Much Does Daytona Cost?
// https://codeforces.com/problemset/problem/1877/A

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t; // number of test cases
    
    while (t--) {
        int n, k;
        cin >> n >> k; // size of array and target element
        
        vector<int> a(n);
        bool found = false;
        
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            if (a[i] == k) found = true; // check if k exists
        }
        
        if (found) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
    
    return 0; // program ends successfully
}