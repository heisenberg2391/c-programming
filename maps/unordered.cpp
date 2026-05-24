#include<iostream>
#include<map>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<char, int> m;
    map<char, int> m2; // ordered map, maintains the order of elements
    string s = "unordered"; //insertion in O(1) time complexity
    // unordered_map is used for fast access and insertion
    // it does not maintain the order of elements
    for (char c : s) {
        m[c]++;
    }
    for (char c : s) {
        m2[c]++; // ordered map will maintain the order of insertion
    } 
    for (auto it : m) {
        cout << it.first << " : " << it.second << endl;
    }
    cout << "Ordered map:" << endl;
    for (auto it : m2) {
        cout << it.first << " : " << it.second << endl; 
    }
    cout<<m.size()<<endl; // size of the unordered map

    //method of insertion
    m.insert({'a', 1});
    m.insert(make_pair('b', 2)); //pair<char, int> p= make_pair('b', 2); we can do this too, m.insert(p);
    m['c'] = 3;

    unordered_map<string,int> m3;
    cout<<m3["hello"]<<endl; // if key does not exist, it will create a new key with value 0
    //cout<<m3.at("hello")<<endl; // this will throw an error if key does not exist
    //to check presence of key
    if(m3.count("hello")) {
        cout << "Key 'hello' exists with value: " << m3["hello"] << endl;
    }
    else {
        cout << "Key 'hello' does not exist." << endl;
    }
    m3.erase("hello");
    if(m3.count("hello")) {
        cout << "Key 'hello' exists with value: " << m3["hello"] << endl;
    }       
else {
        cout << "Key 'hello' has been erased." << endl;
    }
    //another way to check presence of key
    if(m3.find("hello") != m3.end()) { //m3.find("hello") returns an iterator to the element if found, otherwise it returns m3.end()
        cout << "Key 'hello' exists with value: " << m3["hello"] << endl;
    }
    else {
        cout << "Key 'hello' does not exist." << endl;
    }
    return 0;
}   