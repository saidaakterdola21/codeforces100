 // Codeforces Checking
// https://codeforces.com/problemset/problem/1791/A

#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t; // number of test cases
    
    string s = "codeforces"; // reference string
    
    while (t--) {
        char c;
        cin >> c; // read character
        
        // Check if c is in "codeforces"
        if (s.find(c) != string::npos) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    
    return 0; // program ends successfully
}