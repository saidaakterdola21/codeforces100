// Taxi
// https://codeforces.com/problemset/problem/158/B

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n; // Number of groups

    int count1 = 0, count2 = 0, count3 = 0, count4 = 0;

    // Count groups by size
    for (int i = 0; i < n; i++) {
        int s;
        cin >> s;
        if (s == 1) count1++;
        else if (s == 2) count2++;
        else if (s == 3) count3++;
        else if (s == 4) count4++;
    }

    int taxis = count4; // Groups of 4 each need a taxi

    // Pair groups of 3 with groups of 1
    taxis += count3;
    if (count1 >= count3) count1 -= count3;
    else count1 = 0;

    // Pair groups of 2 together
    taxis += count2 / 2;
    if (count2 % 2 == 1) {
        taxis++; // One group of 2 left
        if (count1 >= 2) count1 -= 2;
        else count1 = 0;
    }

    // Remaining groups of 1
    if (count1 > 0) taxis += (count1 + 3) / 4; // Round up

    cout << taxis << endl;
    return 0;
}