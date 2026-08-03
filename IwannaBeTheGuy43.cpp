// I Wanna Be the Guy
// https://codeforces.com/problemset/problem/469/A

#include <iostream>
#include <set>
using namespace std;

int main() {
    int n;
    cin >> n; // Read number of levels

    set<int> passedLevels; // To store unique levels that can be passed

    int p;
    cin >> p; // Number of levels Little X can pass
    for (int i = 0; i < p; i++) {
        int level;
        cin >> level;
        passedLevels.insert(level); // Add levels Little X can pass
    }

    int q;
    cin >> q; // Number of levels Little Y can pass
    for (int i = 0; i < q; i++) {
        int level;
        cin >> level;
        passedLevels.insert(level); // Add levels Little Y can pass
    }

    // If union of levels covers all levels from 1 to n
    if ((int)passedLevels.size() == n) {
        cout << "I become the guy.";
    } else {
        cout << "Oh, my keyboard!";
    }

    return 0;
}