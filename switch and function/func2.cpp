    #include<iostream>
    using namespace std;
    bool iseven(int a){ //using bool because  we want only true or false return; we use void when nothing is to return, like in counting 
    //numbers from 1 to n
        if(a&1){ //even numbers will give 0 because they have 0 at the rightmost bit and odd will give 1
            return 0;
            
        }
        return 1;
    }
    int main(){
        int num;
        cin>>num;
        if(iseven(num)){
            cout<<"number is even"<<endl;

        }
        else{
            cout<<"number is odd"<<endl;
        }
        return 0;
    }
//when we use a data type in function (in main()) it makes a copy of it in the function and doesnt change its value outside the function 
//if we do something like n++, it is called pass by value