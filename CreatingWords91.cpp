// Creating Words
// https://codeforces.com/problemset/problem/1985/A

#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t; // number of test cases
    
    while (t--) {
        string a, b;
        cin >> a >> b;
        
        // Swap first characters
        string newA = b[0] + a.substr(1);
        string newB = a[0] + b.substr(1);
        
        cout << newA << " " << newB << endl;
    }
    
    return 0;
}