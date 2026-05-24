// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
void counting(int n){
if(n==0){
    return;
}

 counting(n-1);
 cout<<n<<endl;
}
void backcounting(int n){
if(n==0){
    return;
}

 cout<<n<<endl;
 backcounting(n-1);
}
int main() {
   counting(6);
    backcounting(5);
    return 0;
}