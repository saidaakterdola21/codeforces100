// Buy a Shovel
// https://codeforces.com/problemset/problem/732/A

#include <iostream>
using namespace std;

int main() {
    int k, r;
    cin >> k >> r;

    for (int x = 1; x <= 10; x++) {
        int cost = x * k;
        if (cost % 10 == 0 || cost % 10 == r) {
            cout << x << endl;
            break;
        }
    }

    return 0;
}