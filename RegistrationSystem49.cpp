// Registration system
// https://codeforces.com/problemset/problem/4/C

#include <iostream>
#include <map>
using namespace std;

int main() {
    int n;
    cin >> n; // Number of registration requests

    map<string, int> database; // Stores usernames and how many times they were requested

    for (int i = 0; i < n; i++) {
        string name;
        cin >> name; // Read requested username

        if (database.find(name) == database.end()) {
            // Name not in database → register it
            cout << "OK" << endl;
            database[name] = 0; // Initialize count
        } else {
            // Name already exists → generate new name with suffix
            database[name]++; // Increase count
            string newName = name + to_string(database[name]);
            cout << newName << endl;
            database[newName] = 0; // Register new name as well
        }
    }

    return 0;
}