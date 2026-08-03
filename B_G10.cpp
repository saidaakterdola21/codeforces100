#include <iostream>
#include <string>
using namespace std;

int main() {
    string username;
    cin >> username;

    // প্রতিটি অক্ষর চিহ্নিত করার জন্য একটি অ্যারে
    bool seen[26] = {false};
    int distinctCount = 0;

    for (char c : username) {
        int index = c - 'a'; // অক্ষরকে 0-25 এর মধ্যে রূপান্তর
        if (!seen[index]) {
            seen[index] = true;
            distinctCount++;
        }
    }

    if (distinctCount % 2 == 0) {
        cout << "CHAT WITH HER!" << endl;
    } else {
        cout << "IGNORE HIM!" << endl;
    }

    return 0;
}