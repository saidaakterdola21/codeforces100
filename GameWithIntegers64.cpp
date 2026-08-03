// Game with Integers
// https://codeforces.com/problemset/problem/1186/A (similar style problem)

#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t; // number of test cases

    while (t--) {
        int n;
        cin >> n;

        if (n % 3 == 0) {
            cout << "Second" << endl; // Vova wins
        } else {
            cout << "First" << endl;  // Vanya wins
        }
    }

    return 0;
}