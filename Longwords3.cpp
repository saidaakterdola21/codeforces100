#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;  // read number of words

    while (n--) {
        string word;
        cin >> word;  // read each word
        int len = word.length();

        if (len <= 10) {
            // word is short enough, print unchanged
            cout << word << endl;
        } else {
            // abbreviation: first letter + (len-2) + last letter
            cout << word[0] << len - 2 << word[len - 1] << endl;
        }
    }

    return 0;
}