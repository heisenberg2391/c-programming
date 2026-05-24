#include <bits/stdc++.h>
using namespace std;

const int LOG = 20; // 2^LOG >= n

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;

    vector<int> a(n + 1); // values at nodes
    for (int i = 1; i <= n; i++) cin >> a[i];

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> lvl(n + 1);
    vector<vector<int>> par(n + 1, vector<int>(LOG));
    vector<vector<int>> mx(n + 1, vector<int>(LOG));

    // DFS to set parent[0] and base max
    auto dfs = [&](auto &&dfs, int u, int p) -> void {
        lvl[u] = lvl[p] + 1;
        par[u][0] = p;
        mx[u][0] = a[u];
        for (int v : adj[u]) {
            if (v == p) continue;
            dfs(dfs, v, u);
        }
    };

    dfs(dfs, 1, 0); // root at node 1

    // Build binary lifting tables for parents and max values
    for (int j = 1; j < LOG; j++) {
        for (int i = 1; i <= n; i++) {
            int mid = par[i][j - 1];
            par[i][j] = par[mid][j - 1];
            mx[i][j] = max(mx[i][j - 1], mx[mid][j - 1]);
        }
    }

    // get_max function: maximum value along k steps up from node u
    auto get_max = [&](int u, int k) {
        int res = 0;
        for (int j = 0; j < LOG; j++) {
            if (k >> j & 1) {
                res = max(res, mx[u][j]);
                u = par[u][j];
                if (u == 0) break; // no ancestor exists
            }
        }
        return res;
    };

    // Example usage (reading queries)
    int q;
    cin >> q;
    while (q--) {
        int u, k;
        cin >> u >> k;
        cout << get_max(u, k) << "\n";
    }

    return 0;
}

