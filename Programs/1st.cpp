#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"enter a single character"<<endl;
    cin>> ch;
    if (cin.peek() != '\n') { //it reads the second next character in input buffer without extracting(reading and removing) it
        cout << "Please enter valid input" << endl;
    }
    else if('0'<=ch&&ch<='9'){ //the program is reading the ascii values of ch and 0,9,a,A etc. and comparing them
        cout<<"it is a numeric digit"<<endl;
    }
    else if(ch>='A'&&ch<='Z'){
        cout<<"it is a capital alphabet"<<endl;
    }
    else if(ch>='a'&&ch<='z'){
        cout<<"it is a small alphabet"<<endl;
    }
    else{
        cout<<"please enter valid input"<<endl;
    }
}
