// Puzzles
// https://codeforces.com/problemset/problem/337/A

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m; // number of students and puzzles

    vector<int> f(m);
    for (int i = 0; i < m; i++) {
        cin >> f[i]; // puzzle sizes
    }

    sort(f.begin(), f.end()); // sort puzzle sizes

    int minDiff = 1e9; // large initial value
    for (int i = 0; i <= m - n; i++) {
        int diff = f[i + n - 1] - f[i]; // largest - smallest in group
        minDiff = min(minDiff, diff);
    }

    cout << minDiff << endl;
    return 0;
}