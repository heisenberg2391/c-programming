// C++ STRINGS - COMPLETE NOTES

#include <iostream>
#include <string> 
#include<algorithm> // Required for using std::string
using namespace std;

int main() {
    // =========================
    // 1. DECLARING STRINGS
    // =========================
    string s1;              // empty string
    string s2 = "Hello";     // initialized with literal
    string s3("World");     // another way to initialize
    string s4 = s2;         // copy constructor

    // =========================
    // 2. INPUT AND OUTPUT
    // =========================
    cout << "s2: " << s2 << endl;  // prints: Hello

    // Reading input with spaces
    string fullName;
    cout << "Enter full name: ";
    getline(cin, fullName);  // reads a line with spaces
    cout << "You entered: " << fullName << endl;

    // =========================
    // 3. COMMON OPERATIONS
    // =========================
    string a = "Hello";
    string b = "World";

    // Concatenation
    string c = a + " " + b;   // Hello World
    cout << "Concatenation: " << c << endl;

    // Length
    cout << "Length of c: " << c.length() << endl;

    // Accessing characters
    cout << "First character: " << c[0] << endl;

    // Modifying characters
    c[0] = 'h';
    cout << "After modification: " << c << endl;

    // Substring
    string sub = c.substr(0, 5);  // first 5 characters
    cout << "Substring: " << sub << endl;

    // Find substring
    size_t pos = c.find("World");
    if (pos != string::npos) {
        cout << "'World' found at index: " << pos << endl;
    }



    // Erase
    c.erase(0, 6);  // remove first 6 characters
    cout << "After erase: " << c << endl;

    // Insert
    c.insert(0, "Hi ");
    cout << "After insert: " << c << endl;
    c.append("!");  // append '!' at the end
    cout << "After appending '!': " << c << endl;

    // Clear
    c.clear();
    cout << "Is string c empty? " << (c.empty() ? "Yes" : "No") << endl;

    // Insert at end of string
string q = "Hello";
q += " World";               // Option 1
q.append(" World");          // Option 2
q.insert(q.length(), " World"); // Option 3
q.push_back('!');            // Add single character at end
    cout << "After insert at end: " << q << endl;

    

// Remove last character of string
q.pop_back();                // Option 1: removes last character
q.resize(q.size() - 1);      // Option 2
q.erase(q.size() - 1);       // Option 3
    cout << "After insert: " << q << endl;
    //rotating string
    string rotateStr = "abcdef";
    rotate(rotateStr.begin(), rotateStr.begin() + 2, rotateStr.end()); // rotates left by 2
    cout << "After rotating left by 2: " << rotateStr << endl;
    return 0;
}