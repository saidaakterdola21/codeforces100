// T-primes
// https://codeforces.com/problemset/problem/230/B

#include <iostream>
#include <cmath>
using namespace std;

// Function to check if a number is prime
bool isPrime(long long x) {
    if (x < 2) return false;
    for (long long i = 2; i*i <= x; i++) {
        if (x % i == 0) return false;
    }
    return true;
}

int main() {
    int n;
    cin >> n; // Number of queries

    while (n--) {
        long long x;
        cin >> x;

        long long root = sqrt(x); // Find square root
        // Check if x is a perfect square and root is prime
        if (root * root == x && isPrime(root)) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}