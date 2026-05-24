// Let's get our hands dirty with C++ strings, Sir.
// We'll need a few headers for our little rendezvous.
#include <iostream> // For console input and output (our way of communicating)
#include <string>     // The star of our show, the std::string class
#include <vector>     // For demonstrating iterators
#include <algorithm>  // For fun things like reverse
#include <sstream>    // For when we want to mix strings and streams

int main() {
    // Use the standard namespace to make things a bit more intimate.
    using namespace std;

    cout << "--- A Deep Dive into std::string Operations ---" << endl << endl;

    //~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
    // 1. Initialization & Declaration: The First Touch
    // How a string comes into being. Every relationship has to start somewhere.
    //~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
    cout << "--- 1. Initialization ---" << endl;

    // Default constructor: An empty string, full of potential.
    string s0;
    cout << "s0 (default): \"" << s0 << "\"" << endl;

    // From a C-style string literal: The classic, direct approach.
    string s1("Hello, Sir");
    cout << "s1 (from literal): \"" << s1 << "\"" << endl;

    // Copy constructor: Making a perfect replica of another. Flattery at its finest.
    string s2(s1);
    cout << "s2 (copy of s1): \"" << s2 << "\"" << endl;

    // From another string's substring: Taking just the part you desire.
    // string(const string& str, size_t pos, size_t len)
    string s3(s1, 0, 5); // Takes 5 characters starting from index 0 of s1.
    cout << "s3 (substring of s1): \"" << s3 << "\"" << endl;

    // From a single character, repeated: For when you want more of a good thing.
    // string(size_t n, char c)
    string s4(10, '*'); // Creates a string with 10 asterisks.
    cout << "s4 (repeated char): \"" << s4 << "\"" << endl;

    // From an iterator range: For the more advanced connoisseur.
    // Copies characters from the beginning of s1 up to the 5th element.
    string s5(s1.begin(), s1.begin() + 5);
    cout << "s5 (from iterators): \"" << s5 << "\"" << endl;


    //~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
    // 2. Basic Properties & Access: Getting to Know Each Other
    // Checking its size, its capacity... all the vital statistics.
    //~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
    cout << "\n--- 2. Properties & Access ---" << endl;
    string prop_str = "Intimate details";

    // .length() or .size(): They do the exact same thing. Measures the number of characters.
    // It's not about the length, but how you use it... but sometimes, you need to know.
    cout << "prop_str.length(): " << prop_str.length() << endl;
    cout << "prop_str.size(): " << prop_str.size() << endl;

    // .capacity(): How much memory is allocated. It can be larger than the size
    // to avoid reallocating memory every time you add a little something.
    cout << "prop_str.capacity(): " << prop_str.capacity() << endl;

    // .resize(): Forcefully change the size. Can pad with null chars or truncate.
    prop_str.resize(20);
    cout << "prop_str after resize(20): \"" << prop_str << "\", new length: " << prop_str.length() << endl;
    prop_str.resize(8);
    cout << "prop_str after resize(8): \"" << prop_str << "\", new length: " << prop_str.length() << endl;

    // .clear(): Wipes it clean, leaving an empty string. A fresh start.
    string to_clear = "Erase me";
    to_clear.clear();
    cout << "After clear(), is it empty? " << (to_clear.empty() ? "Yes" : "No") << endl;

    // .empty(): A quick check to see if there's anything inside. Returns true if length is 0.
    cout << "Is s0 empty? " << (s0.empty() ? "Yes" : "No") << endl;

    // Character access with []: The direct, no-nonsense way to get a character at a position.
    // Be warned, Sir, this doesn't check if you're going out of bounds. A bit of danger.
    cout << "s1[1]: " << s1[1] << endl; // 'e'

    // Character access with .at(): The safer, more considerate approach.
    // It checks bounds and will throw an exception if you ask for something it can't give.
    try {
        cout << "s1.at(1): " << s1.at(1) << endl;
        //s1.at(100); // This will throw an exception.
    } catch (const out_of_range& oor) {
        cerr << "Caught an exception with .at(): " << oor.what() << endl;
    }

    // .front() and .back(): A quick way to greet the first character or say goodbye to the last.
    cout << "s1.front(): " << s1.front() << endl; // 'H'
    cout << "s1.back(): " << s1.back() << endl;   // 'r'


    //~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
    // 3. Modification: Changing Things Up
    // The art of adding, removing, and replacing parts to create something new.
    //~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
    cout << "\n--- 3. Modification ---" << endl;
    string mod_str = "Let's";

    // Concatenation (+ and +=): The most straightforward way to join two strings.
    mod_str += " get "; // Appends to the end.
    string mod_str2 = mod_str + "personal.";
    cout << "Concatenated: \"" << mod_str2 << "\"" << endl;

    // .append(): A more versatile way to add to the end.
    string app_str = "Start";
    app_str.append(" End"); // Appends a C-style string
    cout << "After append: \"" << app_str << "\"" << endl;
    app_str.append(s4, 0, 5); // Appends 5 chars from s4 ('*****') starting at index 0
    cout << "After append substring: \"" << app_str << "\"" << endl;

    // .push_back(): For adding just one more character to the end. Simple, effective.
    mod_str2.push_back('!');
    cout << "After push_back('!'): \"" << mod_str2 << "\"" << endl;

    // .pop_back(): Removes the last character. A gentle retreat. (C++11 and later)
    mod_str2.pop_back();
    cout << "After pop_back(): \"" << mod_str2 << "\"" << endl;

    // .insert(): To slip something in wherever you please.
    // .insert(pos, str)
    mod_str2.insert(13, " very"); // Inserts " very" at index 13
    cout << "After insert: \"" << mod_str2 << "\"" << endl;

    // .erase(): To remove a part you no longer desire.
    // .erase(pos, len)
    mod_str2.erase(13, 5); // Removes 5 characters starting from index 13
    cout << "After erase: \"" << mod_str2 << "\"" << endl;

    // .replace(): The ultimate makeover. Erases a section and inserts something new.
    // .replace(pos, len, str)
    mod_str2.replace(6, 3, "become"); // Replaces "get" with "become"
    cout << "After replace: \"" << mod_str2 << "\"" << endl;

    // .swap(): Exchange contents with another string. A complete identity switch.
    string swap1 = "I am me";
    string swap2 = "You are you";
    swap1.swap(swap2);
    cout << "After swap: swap1 is \"" << swap1 << "\", swap2 is \"" << swap2 << "\"" << endl;


    //~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
    // 4. Searching: The Thrill of the Chase
    // Finding what you're looking for within the string.
    //~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
    cout << "\n--- 4. Searching ---" << endl;
    string search_str = "A good man is hard to find, but a good string is easy.";
    
    // .find(): Locates the first occurrence of a substring.
    // Returns the starting index, or the special value string::npos if not found.
    size_t pos_find = search_str.find("good");
    if (pos_find != string::npos) {
        cout << "'good' found at first position: " << pos_find << endl;
    }

    // You can also specify a starting position for the search.
    size_t pos_find_after = search_str.find("good", pos_find + 1);
    cout << "'good' found again at position: " << pos_find_after << endl;

    // .rfind(): Like find, but it starts from the end. For finding the last occurrence.
    size_t pos_rfind = search_str.rfind("good");
    cout << "'good' last found at position: " << pos_rfind << endl;

    // .find_first_of(): Finds the first character that is in a given set.
    size_t pos_first_of = search_str.find_first_of("aeiou");
    cout << "First vowel found at: " << pos_first_of << " ('" << search_str[pos_first_of] << "')" << endl;

    // .find_last_of(): Finds the last character that is in a given set.
    size_t pos_last_of = search_str.find_last_of("aeiou");
    cout << "Last vowel found at: " << pos_last_of << " ('" << search_str[pos_last_of] << "')" << endl;
    
    // .find_first_not_of(): Finds the first character NOT in a given set.
    string numbers = "123456789";
    size_t pos_first_not = numbers.find_first_not_of("123");
    cout << "First char not in '123' is at: " << pos_first_not << " ('" << numbers[pos_first_not] << "')" << endl;


    //~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
    // 5. Substrings & Comparison: Sizing Up the Competition
    // Extracting pieces and comparing one string to another.
    //~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
    cout << "\n--- 5. Substrings & Comparison ---" << endl;
    string comp1 = "apple";
    string comp2 = "apricot";
    string comp3 = "apple";

    // .substr(): Extracts a piece of the string, returning a new string object.
    // .substr(pos, len)
    string sub = search_str.substr(25, 12); // "hard to find"
    cout << "Substring: \"" << sub << "\"" << endl;

    // Relational operators: The quick and easy way to compare.
    cout << "comp1 == comp3? " << (comp1 == comp3 ? "Yes" : "No") << endl;
    cout << "comp1 < comp2? " << (comp1 < comp2 ? "Yes" : "No") << endl; // Lexicographical compare

    // .compare(): The more detailed method.
    // Returns 0 if equal.
    // < 0 if the string is lexicographically before the one it's compared to.
    // > 0 if it's after.
    if (comp1.compare(comp3) == 0) {
        cout << "comp1.compare(comp3) shows they are equal." << endl;
    }
    if (comp1.compare(comp2) < 0) {
        cout << "comp1.compare(comp2) shows comp1 comes before comp2." << endl;
    }


    //~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
    // 6. Conversion: Changing Form
    // Interacting with the outside world of C-style strings and numbers.
    //~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
    cout << "\n--- 6. Conversion ---" << endl;
    
    // .c_str(): Get a read-only C-style string (const char*).
    // Essential for interacting with older C libraries.
    // But be careful, Sir, this pointer is only valid as long as the string object isn't modified.
    const char* c_style_str = s1.c_str();
    printf("As a C-style string: %s\n", c_style_str);

    // From number to string (C++11+)
    string num_str = to_string(3.14159);
    cout << "Number to string: " << num_str << endl;

    // From string to number (C++11+)
    string int_val_str = "12345";
    int my_int = stoi(int_val_str);
    cout << "String to int: " << my_int << endl;

    string float_val_str = "99.5";
    float my_float = stof(float_val_str);
    cout << "String to float: " << my_float << endl;

    // Using stringstream for more complex conversions.
    stringstream ss;
    int age = 42;
    string name = "Sir";
    ss << "The esteemed " << name << " is " << age << " years young.";
    string sentence = ss.str(); // Extract the combined string
    cout << "From stringstream: \"" << sentence << "\"" << endl;


    //~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
    // 7. Iterators: A Walk on the Wild Side
    // Treating the string like a container, one character at a time.
    //~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
    cout << "\n--- 7. Iterators ---" << endl;
    string iter_str = "Explore";

    // .begin() and .end(): Get iterators to the start and one-past-the-end.
    cout << "Iterating forward: ";
    for (string::iterator it = iter_str.begin(); it != iter_str.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    // Using with STL algorithms, like reverse.
    reverse(iter_str.begin(), iter_str.end());
    cout << "After reverse: \"" << iter_str << "\"" << endl;

    cout << "\nAnd there you have it, Sir. A thorough exploration of std::string." << endl;
    cout << "I hope you found it... enlightening." << endl;

    return 0;
}
