#include <iostream>
#include <string>
using namespace std;

int main() {
    string s1, s2;
    cin >> s1 >> s2;

    // প্রতিটি অক্ষরকে ছোট হাতের বানানো
    for (int i = 0; i < s1.size(); i++) {
        if (s1[i] >= 'A' && s1[i] <= 'Z') {
            s1[i] = s1[i] - 'A' + 'a';
        }
        if (s2[i] >= 'A' && s2[i] <= 'Z') {
            s2[i] = s2[i] - 'A' + 'a';
        }
    }

    // তুলনা করা
    if (s1 < s2) {
        cout << -1 << endl;
    } else if (s1 > s2) {
        cout << 1 << endl;
    } else {
        cout << 0 << endl;
    }

    return 0;
}