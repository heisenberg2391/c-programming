// C++ STRINGS - PART 2 (Advanced String Handling)

#include <iostream>
#include <string>
#include <algorithm> // for sort, reverse
using namespace std;

int main() {
    // =========================
    // 1. COMPARING STRINGS
    // =========================
    string a = "apple";
    string b = "banana";

    if (a == b) cout << "Equal\n";
    else if (a < b) cout << "a comes before b\n";
    else cout << "a comes after b\n";

    // =========================
    // 2. SORTING CHARACTERS
    // =========================
    string s = "dcabfe";
    sort(s.begin(), s.end());  // sorts characters alphabetically
    cout << "Sorted: " << s << endl; // Output: abcdef

    // =========================
    // 3. REVERSING STRINGS
    // =========================
    reverse(s.begin(), s.end());
    cout << "Reversed: " << s << endl;

    // =========================
    // 4. STRING TO INTEGER & VICE VERSA
    // =========================
    string numStr = "1234";
    int num = stoi(numStr); // convert string to int
    cout << "Integer: " << num << endl;

    int value = 5678;
    string valStr = to_string(value); // convert int to string
    cout << "String: " << valStr << endl;

    // =========================
    // 5. CHARACTER FREQUENCY COUNT
    // =========================
    string freq = "aabbccddeee";
    int count[26] = {0};

    for (char ch : freq) {
        if (isalpha(ch)) {
            count[ch - 'a']++;
        }
    }

    for (int i = 0; i < 26; ++i) {
        if (count[i] > 0)
            cout << char('a' + i) << ": " << count[i] << endl;
    }

    // =========================
    // 6. CHARACTER ARRAY (C-Style Strings)
    // =========================
    char cstr[] = "hello"; // null-terminated char array
    cout << "Char array: " << cstr << endl;

    // Modify a character
    cstr[0] = 'H';
    cout << "Modified char array: " << cstr << endl;

    // =========================
    // 7. PALINDROME CHECK (Custom Example)
    // =========================
    string pal = "racecar";
    string rev = pal;
    reverse(rev.begin(), rev.end());
    cout << (pal == rev ? "Palindrome\n" : "Not a palindrome\n");

    return 0;
}
