#include<iostream>
using namespace std;
int power(int a, int b) {
    if (b == 0) {
        return 1; // Base case: a^0 = 1
    }
    if (b==1) {
        return a; // Base case: a^1 = a
    }
    int halfPower = power(a, b / 2);
    if(b%2 == 0) {
         // Recursive call for even exponent
        return halfPower * halfPower; // Combine results for even exponent
    } else {
        return a * halfPower * halfPower; // Recursive call for odd exponent
    }
}
int main() {
    int a, b;
    cout << "Enter base (a): ";
    cin >> a; // Input base
    cout << "Enter exponent (b): ";
    cin >> b; // Input exponent
    cout << a << "^" << b << " = " << power(a, b) << endl; // Output result
    return 0;
}
//for 2^10 it does only 4 recursive calls