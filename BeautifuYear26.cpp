#include <iostream>
#include <string>
#include <set>
using namespace std;

bool distinctDigits(int year) {
    string s = to_string(year);
    set<char> st;
    for (char c : s) {
        if (st.count(c)) return false; // digit repeat হলে false
        st.insert(c);
    }
    return true;
}

int main() {
    int y;
    cin >> y;

    while (true) {
        y++;
        if (distinctDigits(y)) {
            cout << y << endl;
            break;
        }
    }

    return 0;
}