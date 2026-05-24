#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MOD=998244353;
void solve(){
    int n; cin>>n;
    vector<int> v(n); 
    for(int i=0; i<n; i++) cin>>v[i];
    int length =1;
    ll score=v[n-1];
    vector<int> dp(n+1);
    for(int i=n-2; i>=0; i--){
        if(v[i]>=(length+1)){
            length++;
        }
    }
    
    
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin>>t;
    while(t--){
        solve();
    }
    

}