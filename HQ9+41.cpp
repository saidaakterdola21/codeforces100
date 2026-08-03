//HQ9+
//https://codeforces.com/problemset/problem/133/A

#include <iostream>
#include <string>
using namespace std;

int main() {
    string p;
    cin >> p; // Read the program string

    bool producesOutput = false; // Flag to check if any output-producing instruction exists

    // Scan through each character of the program
    for (char c : p) {
        // Only 'H', 'Q', and '9' produce output
        if (c == 'H' || c == 'Q' || c == '9') {
            producesOutput = true;
            break; // No need to check further once we find one
        }
    }

    // Print result based on whether output-producing instruction was found
    if (producesOutput) cout << "YES";
    else cout << "NO";

    return 0;
}