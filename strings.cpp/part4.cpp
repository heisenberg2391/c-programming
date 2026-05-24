// C++ STRINGS - PART 4 (Pattern Matching Algorithms & Interview Problems)

#include <iostream>
#include <vector>
using namespace std;

// =========================
// 1. KMP ALGORITHM (Pattern Matching)
// =========================
// Builds the longest prefix-suffix (LPS) array
vector<int> computeLPS(string pattern) {
    int n = pattern.length();
    vector<int> lps(n, 0);
    int len = 0;  // length of the previous longest prefix suffix

    for (int i = 1; i < n;) {
        if (pattern[i] == pattern[len]) {
            len++;
            lps[i] = len;
            i++;
        } else {
            if (len != 0) {
                len = lps[len - 1];
            } else {
                lps[i] = 0;
                i++;
            }
        }
    }
    return lps;
}

// KMP pattern search function
void KMPsearch(string text, string pattern) {
    vector<int> lps = computeLPS(pattern);
    int i = 0, j = 0;
    while (i < text.size()) {
        if (text[i] == pattern[j]) {
            i++, j++;
        }
        if (j == pattern.size()) {
            cout << "Pattern found at index: " << i - j << endl;
            j = lps[j - 1];
        } else if (i < text.size() && text[i] != pattern[j]) {
            if (j != 0)
                j = lps[j - 1];
            else
                i++;
        }
    }
}

// =========================
// 2. Z-ALGORITHM (for pattern finding)
// =========================
vector<int> calculateZ(string s) {
    int n = s.length();
    vector<int> z(n);
    int l = 0, r = 0;
    for (int i = 1; i < n; i++) {
        if (i <= r)
            z[i] = min(r - i + 1, z[i - l]);
        while (i + z[i] < n && s[z[i]] == s[i + z[i]])
            z[i]++;
        if (i + z[i] - 1 > r)
            l = i, r = i + z[i] - 1;
    }
    return z;
}

// =========================
// 3. INTERVIEW EXAMPLE: Longest Common Prefix
// =========================
string longestCommonPrefix(vector<string>& strs) {
    if (strs.empty()) return "";
    string prefix = strs[0];
    for (int i = 1; i < strs.size(); i++) {
        while (strs[i].find(prefix) != 0) {
            prefix = prefix.substr(0, prefix.length() - 1);
            if (prefix.empty()) return "";
        }
    }
    return prefix;
}

int main() {
    // KMP example
    string text = "abxabcabcaby";
    string pattern = "abcaby";
    KMPsearch(text, pattern);

    // Z-algorithm example
    string s = "abc$abcabcabc"; // pattern$text
    vector<int> z = calculateZ(s);
    cout << "\nZ-array: ";
    for (int val : z) cout << val << " ";
    cout << endl;

    // Longest Common Prefix example
    vector<string> words = {"flower", "flow", "flight"};
    cout << "\nLongest Common Prefix: " << longestCommonPrefix(words) << endl;


    s.clear();  // clears the string
    cout << "After clear: " << s << endl;

    return 0;
}
