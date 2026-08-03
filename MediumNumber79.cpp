// Medium Number
// https://codeforces.com/problemset/problem/1760/A

#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t; // number of test cases
    
    while (t--) {
        int a, b, c;
        cin >> a >> b >> c; // read three distinct integers
        
        int arr[3] = {a, b, c}; // store in array
        sort(arr, arr+3);       // sort the array
        
        cout << arr[1] << endl; // medium number is the middle one
    }
    
    return 0; // program ends successfully
}