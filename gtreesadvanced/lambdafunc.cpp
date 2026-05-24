#include <bits/stdc++.h>
using namespace std;

int main() {
    int number = 10;
    int other = 20;

    // 1. Basic lambda with no capture
    auto noCapture = []() {
        cout << "Hello from lambda (no capture)" << endl;
    };
    noCapture();

    // 2. Capture by value (=)
    auto captureByValue = [=]() {
        // copies "number" and "other"
        cout << "By value -> number: " << number << ", other: " << other << endl;
        // number++; // ❌ error: cannot modify copy (it's const by default)
    };
    captureByValue();
    // 3. Capture by reference (&)
    auto captureByRef = [&]() {
        // refers directly to original "number" and "other"
        number++;
        other++;
        cout << "By reference -> number: " << number << ", other: " << other << endl;
    };
    captureByRef(); // modifies originals

    // 4. Capture only specific vars
    auto captureOneByValue = [number]() {
        cout << "Capture number by value only -> " << number << endl;
    };
    captureOneByValue();

    auto captureOneByRef = [&other]() {
        cout << "Capture other by ref -> " << other << endl;
    };
    captureOneByRef();

    // 5. Mixed capture
    auto mixedCapture = [=, &other]() {
        // number is captured by value, other by reference
        cout << "Mixed capture -> number: " << number << " (value), other: " << other << " (ref)" << endl;
        // other can be modified
        other += 5;
    };
    mixedCapture();
    cout << "After mixedCapture, other = " << other << endl;

    // 6. Mutable lambdas (allow value copies to be changed)
    auto mutableLambda = [=]() mutable {
        int local = number; // copy of number
        local++;
        cout << "Mutable lambda copy incremented -> " << local << endl;
    };
    mutableLambda();
    cout << "Original number still unchanged -> " << number << endl;
    // 7. Lambdas with parameters, means you can pass arguments 
    auto withParams = [=](int x, int y) {
        return x + y + number + other; //at this point number=11 and other=26
    };
    cout << "Lambda with parameters -> " << withParams(5, 7) << endl;

    // 8. Lambda with explicit return type
    auto explicitReturn = [](int x) -> double {
        return x / 2.0;
    };
    cout << "Explicit return type -> " << explicitReturn(7) << endl;

    return 0;
}
