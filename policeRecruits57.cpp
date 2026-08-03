// Police Recruits
// https://codeforces.com/problemset/problem/427/A

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n; // Number of events

    int officers = 0;     // Current available officers
    int untreated = 0;    // Count of untreated crimes

    for (int i = 0; i < n; i++) {
        int event;
        cin >> event;

        if (event == -1) {
            // Crime occurs
            if (officers > 0) {
                officers--; // One officer handles the crime
            } else {
                untreated++; // No officer available
            }
        } else {
            // Recruit event
            officers += event;
        }
    }

    cout << untreated << endl; // Print number of untreated crimes
    return 0;
}