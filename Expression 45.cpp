// Expression
// https://codeforces.com/problemset/problem/479/A

#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c; // Read three integers

    // Compute all possible expressions
    int option1 = a + b + c;
    int option2 = a * b * c;
    int option3 = (a + b) * c;
    int option4 = a * (b + c);

    // Find the maximum among them
    int result = max({option1, option2, option3, option4});

    cout << result << endl; // Print the maximum value
    return 0;
}