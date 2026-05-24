#include<iostream>
using namespace std;
void rev(string &s, int i, int j) {
    if (i >= j) {
        return; // Base case: when indices cross
    }
    swap(s[i], s[j]); // Swap characters at indices i and j
    rev(s, i + 1, j - 1); // Recursive call with updated indices
}
int main(){
    string p="hello";
    rev(p,0,p.length()-1);
    cout<<p<<endl; // Output the reversed string
    return 0;

}