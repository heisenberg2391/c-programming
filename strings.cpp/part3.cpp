// C++ STRINGS - PART 3 (String Parsing, Tokenization, Regex)

#include <iostream>
#include <sstream>     // for stringstream
#include <vector>
#include <regex>       // for regex (since C++11)
using namespace std;

int main() {
    // =========================
    // 1. STRINGSTREAM (Splitting Words)
    // =========================
    string line = "C++ is a powerful language";
    stringstream ss(line);
    string word;

    cout << "Words in line:\n";
    while (ss >> word) {
        cout << word << endl;
    }

    // =========================
    // 2. SPLITTING STRING BY A DELIMITER (e.g., ',')
    // =========================
    string csv = "apple,banana,mango,grape";
    vector<string> tokens;
    string token;
    stringstream ss2(csv);

    while (getline(ss2, token, ',')) {
        tokens.push_back(token);
    }

    cout << "\nTokens split by ',' :\n";
    for (string t : tokens) {
        cout << t << endl;
    }

    // =========================
    // 3. REGULAR EXPRESSIONS (REGEX)
    // =========================
    string data = "My email is example123@test.com and phone is 9876543210";

    regex email_pattern("[a-zA-Z0-9._%+-]+@[a-zA-Z0-9.-]+\\.[a-zA-Z]{2,}");
    smatch email_match;

    if (regex_search(data, email_match, email_pattern)) {
        cout << "\nEmail found: " << email_match.str() << endl;
    }

    regex phone_pattern("[0-9]{10}");
    smatch phone_match;

    if (regex_search(data, phone_match, phone_pattern)) {
        cout << "Phone number found: " << phone_match.str() << endl;
    }

    // =========================
    // 4. CUSTOM FUNCTION TO REMOVE SPACES
    // =========================
    auto removeSpaces = [](string s) -> string {
        string result = "";
        for (char ch : s) {
            if (ch != ' ') result += ch;
        }
        return result;
    };

    string spaced = "  a b  c d e   ";
    cout << "\nOriginal with spaces: '" << spaced << "'\n";
    cout << "Without spaces: '" << removeSpaces(spaced) << "'\n";

// 5. STRING TO UPPERCASE AND LOWERCASE
    // =========================
    string mixed = "Hello World!";
    for (char &c : mixed) {
        c = toupper(c); // Convert to uppercase
    }
    cout << "Uppercase: " << mixed << endl;

    for (char &c : mixed) {
        c = tolower(c); // Convert to lowercase
    }
    cout << "Lowercase: " << mixed << endl;

    return 0;
}

