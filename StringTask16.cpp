#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    string vowels = "aoyeuiAOYEUI";
    string result;

    for (char c : s) {
        // ভাওয়েল হলে বাদ দাও
        if (vowels.find(c) != string::npos) continue;

        // consonant হলে ছোট হাতের বানাও এবং '.' যোগ করো
        result.push_back('.');
        result.push_back(tolower(c));
    }

    cout << result << endl;
    return 0;
}