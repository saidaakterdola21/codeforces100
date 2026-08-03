// Soft Drinking
// https://codeforces.com/problemset/problem/151/A

#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n, k, l, c, d, p, nl, np;
    cin >> n >> k >> l >> c >> d >> p >> nl >> np;

    // Total resources
    int totalDrink = k * l;
    int totalLimes = c * d;
    int totalSalt = p;

    // Toasts possible from each resource
    int drinkToasts = totalDrink / nl;
    int limeToasts = totalLimes / 1; // one slice per toast
    int saltToasts = totalSalt / np;

    // Minimum possible toasts
    int totalToasts = min({drinkToasts, limeToasts, saltToasts});

    // Divide equally among friends
    cout << totalToasts / n << endl;

    return 0;
}