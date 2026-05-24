#include<iostream>
using namespace std;
int main(){
    //switch(exp.)
    // case const1:    //const. can be int or char
    // break;           //if we dont write break it will continue executing cases
    // default:
    char ch = '1';
    cout<<endl;
    switch(ch){ //could write 2*ch
        case 1 :cout<<"first"<<endl;
        break;
        case '1' : cout<<"second"<<endl;
        break;
        default: cout<<"default case"<<endl;
        break;//not necessary
    }
return 0;
}