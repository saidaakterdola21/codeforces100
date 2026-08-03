// Hit the Lottery
// https://codeforces.com/problemset/problem/996/A

#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n; // Read the amount of money Allen wants to withdraw

    int bills = 0; // Counter for minimum number of bills

    // Use greedy approach: always take the largest denomination possible
    bills += n / 100; // Take 100-dollar bills
    n %= 100;         // Remaining amount

    bills += n / 20;  // Take 20-dollar bills
    n %= 20;

    bills += n / 10;  // Take 10-dollar bills
    n %= 10;

    bills += n / 5;   // Take 5-dollar bills
    n %= 5;

    bills += n;       // Remaining amount will be covered by 1-dollar bills

    cout << bills << endl; // Print the minimum number of bills
    return 0;
}