// Online C++ compiler to run C++ program online
#include <iostream>
#include <stack>
#include <string>
using namespace std;


int main() {
string pr="banana";
stack<char> p;
for(int i=0;i<pr.length();i++){
    char ch=pr[i];
    p.push(ch);
}
string ans="";
while(!p.empty()){
    char ch=p.top();
    ans.push_back(ch);
    p.pop();
}
cout<<"string is "<<ans;

    return 0;
}