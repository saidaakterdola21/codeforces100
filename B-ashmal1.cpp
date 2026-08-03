#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;   // number of test cases

    while (n--) {
        int t;
        cin >> t;   // number of strings
        vector<string> a(t);

        for (int i = 0; i < t; i++) {
            cin >> a[i];   // read each string
        }

        string s = "";
        for (int i = 0; i < t; i++) {
            string front = a[i] + s;
            string back  = s + a[i];
            s = (front < back) ? front : back;   // choose lexicographically smaller
        }

        cout << s << endl;   // print result
    }

    return 0;
}