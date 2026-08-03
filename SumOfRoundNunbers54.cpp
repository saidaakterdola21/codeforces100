// Sum of Round Numbers
// https://codeforces.com/problemset/problem/1352/A

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t; // Number of test cases

    while (t--) {
        int n;
        cin >> n; // Read the number

        vector<int> parts; // Store round numbers

        int place = 1; // Tracks digit position (units, tens, hundreds...)
        while (n > 0) {
            int digit = n % 10; // Extract last digit
            if (digit != 0) {
                parts.push_back(digit * place); // Form round number
            }
            n /= 10;      // Move to next digit
            place *= 10;  // Increase place value
        }

        cout << parts.size() << endl; // Print number of summands
        for (int x : parts) cout << x << " ";
        cout << endl;
    }

    return 0;
}