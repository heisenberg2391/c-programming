#include<bits/stdc++.h>
using namespace std;
const int LOG=20;
void dfs(vector<vector<int>> &adj, int node, int parent, vector<int> &lvl, vector<vector<int>> &par){
    par[node][0]=parent;
    lvl[node]=lvl[parent]+1;
    for(auto v:adj[node]){
        if(v==parent) continue;
        dfs(adj, v, node, lvl, par);
    }
}

int lift(int node, int k, vector<vector<int>> &par){
        for(int j=0; j<LOG; j++){
            if(k>>j & 1){
                node=par[node][j];
                if(node==0) break;
            }
    }
    return node;
}

int lca(int u, int v, vector<vector<int>> &par, vector<int> &lvl){
    if(u==v) return u;
    if(lvl[u]<lvl[v]) swap(u,v);
    int diff=lvl[u]-lvl[v];
    for(int j=0; j<LOG; j++){
        if(diff>>j & 1) u=par[u][j];
    }
    for(int j=LOG-1; j>=0; j--){
        if(par[u][j]!=par[v][j]){
            u=par[u][j];
            v=par[v][j];
        }
    }
    return (u != v? par[u][0] :u);
}

int main(){
    int n;
    int k;
    cin>>n>>k;
    vector<vector<int>> adj(n+1);
    for(int i=2; i<=n; i++){
        int a;
        cin>>a;
        adj[a].push_back(i);
    }
    vector<int> lvl(n+1,0);
    vector<vector<int>> par(n+1, vector<int>(LOG));
    dfs(adj, 1, 0, lvl, par);
    for(int i=1; i<=n; i++){
        for(int j=1; j<LOG; j++){
            par[i][j]=par[par[i][j-1]][j-1];
        }
    }
    vector<int> ans;
    for(int i=0; i<k; i++){
        int a,b;
        cin>>a>>b;
        ans.push_back(lca(a, b, par, lvl));
    }
    for(auto v:ans){
        cout<<v<<endl;
    }
}