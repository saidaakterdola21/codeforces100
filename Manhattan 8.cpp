#include <iostream>
#include <cmath>   // abs() ফাংশন ব্যবহারের জন্য
using namespace std;

int main() {
    int x, y; // এখানে 1 এর অবস্থান (row, col) রাখা হবে

    // ৫×৫ ম্যাট্রিক্স ইনপুট নেওয়া
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= 5; j++) {
            int val;
            cin >> val;
            if (val == 1) {
                x = i; // row নম্বর
                y = j; // column নম্বর
            }
        }
    }

    // Manhattan distance হিসাব করা
    int moves = abs(x - 3) + abs(y - 3);

    cout << moves << endl;

    return 0;
}