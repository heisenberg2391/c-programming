#include<iostream>
using namespace std;

// 1. Introduction to Modulo Arithmetic
// Modulo arithmetic is a system of arithmetic for integers where numbers wrap around upon reaching a certain value, called the modulus.
// Example: 7 % 3 = 1 (since 7 divided by 3 leaves a remainder of 1)

// 2. Basic Operations with Modulo
// The basic operations (addition, subtraction, multiplication) in modulo arithmetic follow these rules:
// (a + b) % m = ((a % m) + (b % m)) % m
// (a - b) % m = ((a % m) - (b % m) + m) % m
// (a * b) % m = ((a % m) * (b % m)) % m
// Note: For subtraction, we add 'm' to ensure the result is non-negative.

void basicOperations(int a, int b, int m) {
    cout << "Addition: " << (a + b) % m << endl;
    cout << "Subtraction: " << ((a - b) % m + m) % m << endl;
    cout << "Multiplication: " << (a * b) % m << endl;
}

// 3. Modular Exponentiation using Exponentiation by Squaring
// Time Complexity: O(log b)
// This function calculates (a^b) % m efficiently
long long modExp(long long a, long long b, long long m) {
    long long result = 1;
    a %= m;
    while (b > 0) {
        if (b % 2 == 1) {
            result = (result * a) % m; // Multiply result if b is odd
        }
        a = (a * a) % m; // Square a
        b /= 2; // Divide b by 2
    }
    return result;
}

// 4. Modular Inverse using Fermat's Little Theorem
// For a prime modulus m, a^(m-1) ≡ 1 (mod m)
// Therefore, a^(m-2) ≡ a^(-1) (mod m)
// Time Complexity: O(log m)
long long modInverse(long long a, long long m) {
    return modExp(a, m - 2, m);
}

// 5. Using Modulo in Practice
int main() {
    int a = 17, b = 12, m = 7;
    
    cout << "Basic Operations with Modulo " << m << ":" << endl;
    basicOperations(a, b, m);

    cout << "\nModular Exponentiation (2^10 % 1000): " << modExp(2, 10, 1000) << endl;

    cout << "Modular Inverse of 3 mod 7: " << modInverse(3, 7) << endl;

    return 0;
}
//pigeonhole principle
//catalan number
//incusion exclusion principle
