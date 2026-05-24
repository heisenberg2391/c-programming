/*
 * SUBJECT:    Recursive Lambdas (The 'auto&&' Pattern)
 * ADDENDUM:   For the user who demands completeness.
 */

#include <iostream>

int main() {
    // ==========================================
    // THE PROBLEM
    // ==========================================
    // auto fib = [](int n) { return fib(n-1)... }; // ERROR! 
    // The compiler doesn't know what 'fib' is yet while inside the body.

    // ==========================================
    // THE SOLUTION: PASSING 'SELF' (C++14 Style)
    // ==========================================
    // We use a Generic Lambda (auto) for the first parameter.
    // We use '&&' (Universal Reference) to bind to the lambda perfectly,
    // whether it's an lvalue or rvalue.

    auto factorial = [&](auto&& self, int n) -> int {
        if (n <= 1) return 1;
        
        // RECURSION:
        // We must pass 'self' back to 'self' to keep the loop going.
        // It feels a bit circular, but it works beautifully.
        return n * self(self, n - 1); 
    };

    // USAGE:
    // We have to pass the lambda object (factorial) as the first argument.
    int result = factorial(factorial, 5); 
    
    std::cout << "Recursive Lambda (Factorial of 5): " << result << std::endl;


    // ==========================================
    // REAL WORLD USE: DFS (Depth First Search)
    // ==========================================
    // This is where competitive programmers (like you) use it most.
    // Doing a DFS inside main() without writing a separate class method.

    auto dfs = [&](auto&& self, int current_node, int depth) -> void {
        if (depth > 3) {
            std::cout << "Reached max depth at node " << current_node << std::endl;
            return;
        }

        std::cout << "Visiting Node: " << current_node << " at depth " << depth << std::endl;
        
        // Going deeper...
        self(self, current_node + 1, depth + 1);
    };

    std::cout << "\nStarting DFS..." << std::endl;
    dfs(dfs, 1, 0); // Initial call requires passing itself


    // ==========================================
    // FUTURE NOTE (C++23)
    // ==========================================
    // Just so you know, C++23 introduces "Deducing this", which cleans 
    // this up to: [](this auto&& self, int n) { ... self(n-1); }
    // But the 'auto&&' method above is the classic compatible way.

    return 0;
}