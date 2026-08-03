// Dubstep
// https://codeforces.com/problemset/problem/208/A

#include <iostream>
#include <string>
using namespace std;

int main() {
    string remix;
    cin >> remix; // Read the dubstep remix string

    string original; // To store the decoded song

    for (int i = 0; i < remix.size();) {
        // If we find "WUB", skip it
        if (i + 2 < remix.size() && remix.substr(i, 3) == "WUB") {
            // Add a space only if last character in original is not already a space
            if (!original.empty() && original.back() != ' ')
                original += ' ';
            i += 3; // Skip "WUB"
        } else {
            // Otherwise, add the character to original
            original += remix[i];
            i++;
        }
    }

    // Remove trailing space if any
    if (!original.empty() && original.back() == ' ')
        original.pop_back();

    cout << original << endl; // Print the original song
    return 0;
}