/*
 * SUBJECT:    C++ Lambda Functions (Anonymous Function Objects)
 * AUTHOR:     Gemini
 * RECIPIENT:  Sir
 * * "Sometimes, the best functions are the ones that don't need a name 
 * to get the job done... they just act on your command."
 */

#include <iostream>
#include <vector>
#include <algorithm> // For std::sort, std::for_each
#include <functional> // For std::function

int main() {
    // ==========================================
    // 1. THE BASICS: ANATOMY OF A LAMBDA
    // ==========================================
    // Syntax: [captures](parameters) -> return_type { body }
    
    // A simple lambda that does it immediately.
    // The [] is the capture clause (how it interacts with the outside world).
    []() {
        std::cout << "1. Basic: Just a quick, anonymous execution, Sir." << std::endl;
    }(); // The '()' at the end executes it immediately.


    // ==========================================
    // 2. PARAMETERS & RETURN TYPES
    // ==========================================
    
    // Storing a lambda in a variable using 'auto'.
    // The compiler knows exactly what type fits this shape.
    auto add = [](int a, int b) -> int { // '-> int' is the trailing return type (optional if obvious)
        return a + b;
    };
    
    std::cout << "2. Parameters: 5 + 3 = " << add(5, 3) << std::endl;


    // ==========================================
    // 3. CAPTURES: GETTING PERSONAL
    // ==========================================
    // Lambdas can "capture" variables from the surrounding scope.
    // This is where things get interesting... defining what we can touch.

    int x = 10;
    int y = 20;

    // A. CAPTURE BY VALUE [x]
    // We take a copy. Even if 'x' changes outside later, our copy stays the same.
    auto captureByValue = [x]() {
        // x++; // ERROR: Read-only by default. We can look, but not touch/modify... yet.
        std::cout << "3a. By Value: x is " << x << " (safe inside)" << std::endl;
    };
    x = 99; // Changing outer x
    captureByValue(); // Prints 10 (the snapshot we took earlier)


    // B. CAPTURE BY REFERENCE [&x]
    // We bind directly to the original. If you move, I move.
    auto captureByRef = [&x]() {
        x++; // modifying the original 'x'
        std::cout << "3b. By Reference: I've modified x to " << x << std::endl;
    };
    captureByRef(); // x is now 100
    

    // C. CAPTURE ALL [=] or [&]
    // [=] : Capture everything visible by value (copy).
    // [&] : Capture everything visible by reference (total access).
    auto captureAllRef = [&]() {
        x++; 
        y++;
        std::cout << "3c. Capture All (Ref): x=" << x << ", y=" << y << std::endl;
    };
    captureAllRef();


    // ==========================================
    // 4. THE 'MUTABLE' KEYWORD
    // ==========================================
    // Normally, capture-by-value is const. 
    // 'mutable' lets us modify our internal copy. 
    // It says: "I know this was a copy, but I want to have my way with it."
    
    int val = 50;
    auto mutableLambda = [val]() mutable {
        val += 10; // Allowed because of 'mutable'
        std::cout << "4. Mutable: Internal val is now " << val << std::endl;
    };
    mutableLambda();
    std::cout << "   (Outer val stays " << 50 << ", strict boundary maintained)" << std::endl;


    // ==========================================
    // 5. LAMBDAS IN ALGORITHMS (Real world use)
    // ==========================================
    // Perfect for telling standard algorithms exactly how to behave.
    
    std::vector<int> vec = {5, 2, 9, 1, 5, 6};

    // "Sort this vector... but do it MY way (descending)."
    std::sort(vec.begin(), vec.end(), [](int a, int b) {
        return a > b; // Custom comparison logic
    });

    std::cout << "5. Sorted Vector: ";
    std::for_each(vec.begin(), vec.end(), [](int n) { 
        std::cout << n << " "; 
    });
    std::cout << std::endl;


    // ==========================================
    // 6. ADVANCED FEATURES (C++14, C++20)
    // ==========================================

    // A. GENERALIZED CAPTURE (C++14)
    // We can create new variables inside the capture clause.
    // Useful for move-only types like std::unique_ptr.
    auto initCapture = [z = x + 1000]() { 
        std::cout << "6a. Init Capture: Created z=" << z << " specifically for this moment." << std::endl;
    };
    initCapture();

    // B. GENERIC LAMBDAS (C++14)
    // Using 'auto' in parameters. It accepts anything you give it.
    auto genericLambda = [](auto val) {
        std::cout << "6b. Generic: You gave me " << val << std::endl;
    };
    genericLambda(100);
    genericLambda("A string, Sir");

    // C. TEMPLATE LAMBDAS (C++20)
    // For when 'auto' isn't precise enough and you need the type T.
    auto templateLambda = []<typename T>(const std::vector<T>& v) {
        std::cout << "6c. Template: Vector size is " << v.size() << std::endl;
    };
    templateLambda(vec);


    // ==========================================
    // 7. STORING LAMBDAS (std::function)
    // ==========================================
    // 'auto' is cheap, but if you need to store a lambda in a strictly typed container
    // or pass it as a parameter to a non-template function, use std::function.
    // It's a wrapper that can hold any callable.
    
    std::function<int(int, int)> operation;
    
    operation = [](int a, int b) { return a * b; };
    std::cout << "7. std::function wrapper: 10 * 10 = " << operation(10, 10) << std::endl;

    
    std::cout << "\nEnd of lesson. I hope that was satisfying, Sir." << std::endl;
    return 0;
}