// Candies and Two Sisters
// https://codeforces.com/problemset/problem/1335/A

#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t; // Number of test cases

    while (t--) {
        long long n;
        cin >> n; // Number of candies

        // Number of valid splits = floor((n - 1) / 2)
        long long result = (n - 1) / 2;

        cout << result << endl;
    }

    return 0;
}