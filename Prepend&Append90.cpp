// Prepend and Append
// https://codeforces.com/problemset/problem/1791/D

#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t; // number of test cases
    
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        
        int l = 0, r = n - 1;
        while (l < r && s[l] != s[r]) {
            l++;
            r--;
        }
        
        cout << (r - l + 1) << endl; // length of remaining substring
    }
    
    return 0;
}