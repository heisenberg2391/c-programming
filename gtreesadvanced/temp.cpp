#include<bits/stdc++.h>
using namespace std;
const int log1=20;
int main(){
    int n,q;
    cin>>n>>q;
    vector<int> lvl(n+1,0);
    vector<vector<int>> par(n+1,vector<int> (log1));
    vector<vector<int>> adj(n+1);
    for(int i=2;i<n+1;i++){
        int u;
        cin>>u;
        adj[u].push_back(i);
    }
    auto dfs=[&](auto &&dfs, int node, int parent)-> void{
        par[node][0]=parent;
        lvl[node]=lvl[parent]+1;
        for(auto v:adj[node]){
            dfs(dfs,v,node);
        }
    };
    dfs(dfs,1,0);
    for(int i=1;i<=n;i++){
        for(int j=1;j<log1;j++){
            par[i][j]=par[par[i][j-1]][j-1];
        }
    }

    auto lift=[&](auto &&lift,int u, int k){
        for (int j = 0; j < log1; j++) {
            if (k >> j & 1) { 
                u = par[u][j];
                if (u == 0) return-1; 
            }
        }
        return u;
    };
    vector<int> ans;
    for(int i=0;i<q;i++){
        int a,b;
        cin>>a>>b;
        ans.push_back(lift(lift,a,b));
    }
    for(auto v:ans){
        cout<<v<<endl;
    }
}