#include <iostream>
#include <iomanip>   // for setprecision, fixed, scientific
using namespace std;

int main() {

    double x = 123.456789;
    double y = 3.1415926535;
    double z = 0.01234567;

    // ================================
    // 1️⃣ NORMAL setprecision (NO fixed)
    // ================================
    // This controls TOTAL SIGNIFICANT DIGITS,
    // NOT digits after the decimal.

    cout << setprecision(5) << x << endl;
    // Output: 123.46
    // Meaning: total 5 meaningful digits

    cout << setprecision(5) << y << endl;
    // Output: 3.1416

    cout << setprecision(5) << z << endl;
    // Output: 0.012346


    cout << "\n-----------------------------\n\n";


    // ================================
    // 2️⃣ FIXED + setprecision
    // ================================
    // This controls EXACTLY how many digits
    // appear AFTER the decimal point.

    cout << fixed << setprecision(2) << x << endl;
    // Output: 123.46   (2 digits after decimal)

    cout << fixed << setprecision(4) << y << endl;
    // Output: 3.1416

    cout << fixed << setprecision(6) << z << endl;
    // Output: 0.012346


    cout << "\n-----------------------------\n\n";


    // ================================
    // 3️⃣ SCIENTIFIC + setprecision
    // ================================
    // Prints in scientific (exponent) form

    cout << scientific << setprecision(3) << x << endl;
    // Output: 1.235e+02

    cout << scientific << setprecision(5) << z << endl;
    // Output: 1.23457e-02


    return 0;
}
