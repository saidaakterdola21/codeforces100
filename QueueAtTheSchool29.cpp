#include <iostream>
#include <string>
using namespace std;

int main() {
    int n, t;
    cin >> n >> t;   // n = number of children, t = seconds
    string s;
    cin >> s;        // initial arrangement

    // Simulate t seconds
    while (t--) {
        for (int i = 0; i < n - 1; i++) {
            if (s[i] == 'B' && s[i + 1] == 'G') {
                swap(s[i], s[i + 1]);
                i++; // skip next position after swap
            }
        }
    }

    cout << s << endl; // final arrangement
    return 0;
}