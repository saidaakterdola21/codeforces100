// Spy Detected!
// https://codeforces.com/problemset/problem/1512/A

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
            cin >> a[i]; // read array elements
        }
        
        // Check first three elements to detect the spy
        if (a[0] == a[1]) {
            // spy is the one different from them
            for (int i = 2; i < n; i++) {
                if (a[i] != a[0]) {
                    cout << i+1 << endl; // print index (1-based)
                    break;
                }
            }
        } else {
            // first two differ, compare with third
            if (a[0] == a[2]) {
                cout << 2 << endl; // second is spy
            } else {
                cout << 1 << endl; // first is spy
            }
        }
    }
    
    return 0; // program ends successfully
}