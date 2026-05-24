#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int num=1e9+7;
int rem(int a, int b, unordered_map<int,int>& mp){
    if(mp[a]==0 || mp[b]==0) return(mp[a]==0? mp[b]: mp[a]);
    if(mp[a]==mp[b]) return 1;
    else{
        return max(mp[a], mp[b])-min(mp[a], mp[b]);
    }
}
void solve()
{
 int n,m;
 cin>>n>>m;
 vector<int> v(n);
 unordered_map<int, int> mp;
 bool self=false;
 for(int i=0; i<n; i++){
    cin>>v[i];
    mp[(v[i]%m)]++;
    if(v[i]%m==0) self=true;
 }
 int ans=0;
 for(int i=1; i<=m/2; i++){
    int j=m-i;
    ans+=rem(i, j, mp);
 }
 if(self) ans+=1;
 cout<<ans<<endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll t; cin>>t;
    while(t--){
        solve();
    }
    return 0;
}