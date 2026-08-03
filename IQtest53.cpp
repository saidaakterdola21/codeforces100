// IQ test
// https://codeforces.com/problemset/problem/25/A

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n; // Read number of integers

    int numbers[105]; // Store up to 100 numbers
    int evenCount = 0, oddCount = 0; // Counters for parity

    // Read all numbers and count evens/odds
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
        if (numbers[i] % 2 == 0) evenCount++;
        else oddCount++;
    }

    // Find the index of the unique number
    for (int i = 0; i < n; i++) {
        if (evenCount == 1 && numbers[i] % 2 == 0) {
            cout << i + 1 << endl; // Output 1-based index
            break;
        }
        if (oddCount == 1 && numbers[i] % 2 != 0) {
            cout << i + 1 << endl; // Output 1-based index
            break;
        }
    }

    return 0;
}