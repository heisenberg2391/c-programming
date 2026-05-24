#include <bits/stdc++.h>
using namespace std;

vector<int> dp;

int fib(int n) {
    // Base cases
    if (n <= 1) return n;

    // If already computed, return it
    if (dp[n] != -1) return dp[n];

    // Store and return result
    dp[n] = fib(n-1) + fib(n-2);
    return dp[n];
}

int main() {
    int n; 
    cin >> n;
    dp.assign(n+1, -1);   // initialize dp with -1

    cout << fib(n);
    return 0;
}
