// Dragons
// https://codeforces.com/problemset/problem/230/A

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int s, n;
    cin >> s >> n; // Kirito's strength and number of dragons

    vector<pair<int,int>> dragons(n); // (strength, bonus)

    for (int i = 0; i < n; i++) {
        cin >> dragons[i].first >> dragons[i].second;
    }

    // Sort dragons by strength
    sort(dragons.begin(), dragons.end());

    // Try to defeat dragons one by one
    for (int i = 0; i < n; i++) {
        if (s > dragons[i].first) {
            s += dragons[i].second; // Gain bonus
        } else {
            cout << "NO" << endl; // Can't defeat this dragon
            return 0;
        }
    }

    cout << "YES" << endl; // Defeated all dragons
    return 0;
}