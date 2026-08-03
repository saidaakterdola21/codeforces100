// A. Sum
// https://codeforces.com/problemset/problem/12/A

#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t; // Number of test cases

    while (t--) {
        int a, b, c;
        cin >> a >> b >> c; // Read three integers

        // Check if one number is the sum of the other two
        if (a + b == c || a + c == b || b + c == a) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }

    return 0;
}