#include <iostream>
#include <vector>

using namespace std;

vector<long long> getPrimeFactors(long long n) {
    vector<long long> factors;

    // Strip out all the 2s until it's completely odd
    while (n % 2 == 0) {
        factors.push_back(2);
        n /= 2;
    }

    // Now we only need to check odd numbers up to the square root
    for (long long i = 3; i * i <= n; i += 2) {
        while (n % i == 0) {
            factors.push_back(i);
            n /= i;
        }
    }

    // If there's anything left over that is strictly greater than 2, 
    // it must be a prime itself. Let's take that too.
    if (n > 2) {
        factors.push_back(n);
    }

    return factors;
}