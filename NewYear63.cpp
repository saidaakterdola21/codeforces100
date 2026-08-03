// New Year and Hurry
// https://codeforces.com/problemset/problem/750/A

#include <iostream>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    int available = 240 - k; // time left for solving
    int total = 0, solved = 0;

    for (int i = 1; i <= n; i++) {
        total += 5 * i; // time for problem i
        if (total <= available) {
            solved++;
        } else {
            break;
        }
    }

    cout << solved << endl;
    return 0;
}