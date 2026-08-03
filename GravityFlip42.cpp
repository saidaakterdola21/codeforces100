// Gravity Flip
// https://codeforces.com/problemset/problem/405/A

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n; // Read number of columns

    vector<int> cubes(n);
    for (int i = 0; i < n; i++) {
        cin >> cubes[i]; // Read cube counts for each column
    }

    sort(cubes.begin(), cubes.end()); // Sort the cube counts (gravity effect)

    // Print the sorted cube counts
    for (int i = 0; i < n; i++) {
        cout << cubes[i] << " ";
    }
    cout << endl;

    return 0;
}