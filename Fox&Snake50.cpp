// Fox And Snake
// https://codeforces.com/problemset/problem/510/A

#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m; // Read grid dimensions

    for (int i = 1; i <= n; i++) {
        if (i % 2 == 1) {
            // Odd rows → fully filled with '#'
            for (int j = 0; j < m; j++) cout << "#";
        } else {
            // Even rows → snake edge depends on row number
            if (i % 4 == 0) {
                // Row divisible by 4 → '#' at leftmost
                cout << "#";
                for (int j = 1; j < m; j++) cout << ".";
            } else {
                // Other even rows → '#' at rightmost
                for (int j = 0; j < m - 1; j++) cout << ".";
                cout << "#";
            }
        }
        cout << endl; // Move to next row
    }

    return 0;
}