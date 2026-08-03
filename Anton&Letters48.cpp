// Anton and Letters
// https://codeforces.com/problemset/problem/443/A

#include <iostream>
#include <set>
using namespace std;

int main() {
    string s;
    getline(cin, s); // Read the entire line including spaces and commas

    set<char> letters; // To store distinct letters

    // Loop through each character in the string
    for (char c : s) {
        // Only consider lowercase letters
        if (c >= 'a' && c <= 'z') {
            letters.insert(c); // Add to set (duplicates automatically ignored)
        }
    }

    cout << letters.size() << endl; // Print number of distinct letters
    return 0;
}