// Insomnia cure
// https://codeforces.com/problemset/problem/148/A

#include <iostream>
using namespace std;

int main() {
    int k, l, m, n, d;
    cin >> k >> l >> m >> n >> d; // Read all inputs

    int damaged = 0; // Counter for damaged dragons

    // Check each dragon from 1 to d
    for (int i = 1; i <= d; i++) {
        // Dragon is damaged if divisible by any of k, l, m, n
        if (i % k == 0 || i % l == 0 || i % m == 0 || i % n == 0) {
            damaged++;
        }
    }

    cout << damaged << endl; // Print total damaged dragons
    return 0;
}