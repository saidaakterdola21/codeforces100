// Short Substrings
// https://codeforces.com/problemset/problem/1367/A

#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        string b;
        cin >> b;
        
        string a;
        a.push_back(b[0]); // first character
        for (int i = 1; i < b.size(); i += 2) {
            a.push_back(b[i]); // every second character
        }
        
        cout << a << endl;
    }
    return 0;
}