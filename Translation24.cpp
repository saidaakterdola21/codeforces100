#include <iostream>
#include <string>
using namespace std;

int main() {
    string s, t;
    cin >> s >> t;

    string rev = "";
    // s কে উল্টে লিখে rev বানানো
    for (int i = s.size() - 1; i >= 0; i--) {
        rev += s[i];
    }

    if (rev == t) cout << "YES\n";
    else cout << "NO\n";

    return 0;
}