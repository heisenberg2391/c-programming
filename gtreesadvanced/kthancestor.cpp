#include <bits/stdc++.h>
using namespace std;

const int LOG = 20; // enough for n <= 1e5

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Example tree:
    //     1
    //    / \
    //   2   3
    //      / \
    //     4   5
    //
    // Queries:
    // (4,1) -> 1st ancestor of 4 = 3
    // (4,2) -> 2nd ancestor of 4 = 1
    // (5,1) -> 1st ancestor of 5 = 3
    // (2,2) -> 2nd ancestor of 2 = 0 (no ancestor)

    int n = 5; // number of nodes
    vector<vector<int>> adj(n + 1);

    // edges
    vector<pair<int,int>> edges = {{1,2},{1,3},{3,4},{3,5}};
    for (auto [u, v] : edges) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> lvl(n + 1);
    vector<vector<int>> par(n + 1, vector<int>(LOG));

    // DFS to set parent[0] and levels
    auto dfs = [&](auto &&dfs, int u, int p) -> void { //&& allows to pass both lvalues(named) and rvalues(unnamed) like declaring int x
        //will give it a lvalue and if we do cout<<x+1, it is rvalue, temporary
        par[u][0] = p;
        lvl[u] = lvl[p] + 1;
        for (int v : adj[u]) {
            if (v == p) continue;
            dfs(dfs, v, u);
        }
    };

    dfs(dfs, 1, 0); // root at node 1

    // build binary lifting table
    for (int j = 1; j < LOG; j++) {
        for (int i = 1; i <= n; i++) {
            par[i][j] = par[par[i][j - 1]][j - 1];
        }
    }

    // lift function
    auto lift = [&](int u, int k) {
        for (int j = 0; j < LOG; j++) {
            if (k >> j & 1) { //13=1101, j=0,1,2,3; start from right 1, 1 step, then skip, then 4 steps, then 8 steps  
                u = par[u][j];
                if (u == 0) break; // no ancestor
            }
        }
        return u;
    };

    // Example queries
    vector<pair<int,int>> queries = {
        {4,1}, // 1st ancestor of 4
        {4,2}, // 2nd ancestor of 4
        {5,1}, // 1st ancestor of 5
        {2,2}  // 2nd ancestor of 2
    };

    cout << "Results of kth ancestor queries:\n";
    for (auto [u, k] : queries) {
        cout << "Ancestor " << k << " of node " << u 
             << " = " << lift(u, k) << "\n";
    }

    return 0;
}
