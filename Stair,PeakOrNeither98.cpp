// Stair, Peak, or Neither?
// https://codeforces.com/problemset/problem/1986/A

#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t; // number of test cases
    
    while (t--) {
        int a, b, c;
        cin >> a >> b >> c;
        
        if (a < b && b < c) {
            cout << "STAIR" << endl;
        } else if (a < b && b > c) {
            cout << "PEAK" << endl;
        } else {
            cout << "NONE" << endl;
        }
    }
    
    return 0;
}