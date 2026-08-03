#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string s;
    cin >> s;

    string nums;
    for (char c : s) {
        if (c != '+') nums.push_back(c);
    }

    sort(nums.begin(), nums.end()); // algorithm হেডার দরকার

    for (int i = 0; i < nums.size(); i++) {
        cout << nums[i];
        if (i != nums.size() - 1) cout << "+";
    }
    cout << endl;
}