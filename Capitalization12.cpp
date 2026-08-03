#include <iostream>
#include <string>
using namespace std;

int main() {
    string word;
    cin >> word;

    // প্রথম অক্ষরকে বড় হাতের বানানো
    word[0] = toupper(word[0]);

    cout << word << endl;

    return 0;
}