#include<iostream>
using namespace std;
int main(){
    cout<<"enter two numbers";
    int a,b,c;
    string name;
    cin>>a>>b;
    c=a+b;
    cout<<c<<"\n";
    cin.ignore(); //because the getline is still reading the cin>>b instead of out input so it will not ask name just print blank name
    cout<<"what's your name";
    getline(cin,name);//cin>>name; will just read prince from prince raj
    cout<<"welcome mr. "<<name;
    return 0;
}
