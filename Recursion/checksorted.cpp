#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve()
{
   int n;cin>>n;
   vector<ll>a(n);
   map<ll,ll>mp;
   ll sum=0,ev=0;
   set<ll>s;
   for(int i=0;i<n;i++)
   {
    cin>>a[i];
    mp[a[i]]++;
    sum+=a[i];
   }
   int odd=0;
   int oddn=0;
   for(auto [e,ct]:mp)
   {
    if(ct&1)
    {

        s.insert(e);
        odd++;
        oddn=e;
    }
    else
    {
        ev+=e*ct;
    }
   }
//    cout<<odd<<endl;
//    return;
if(odd==n)
{
    cout<<0<<endl;
    return;
}
   if(odd==1)
   {
    ll nsum=sum-oddn;
    if(nsum<=oddn)
    {
        cout<<0<<endl;
    }
    else
    {
        cout<<sum<<endl;
    }
    return;
   }
   if(odd==0)
   {
    cout<<ev<<endl;
    return;
   }
   ll mx=*s.rbegin();
   s.erase(--s.end());
   ll smx=*s.rbegin();
   s.erase(--s.end());
   ll ans=mp[mx]*mx+mp[smx]*smx;
   ans=sum;
   for(ll i:s)
   {
    ans-=i;
   }
   cout<<ans<<endl;


}
 
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc;cin>>tc;
    while(tc--)
    {
        solve();
    }
    return 0;
}