#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;   // number of statements
    int x = 0;  // initial value of x

    while (n--) {
        string statement;
        cin >> statement;

        if (statement.find("++") != string::npos) {
            x++;   // increment if statement contains "++"
        } else {
            x--;   // decrement if statement contains "--"
        }
    }

    cout << x << endl;  // final value of x
    return 0;
}