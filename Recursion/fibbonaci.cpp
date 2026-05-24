#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 998244353;

ll power(ll a, ll b) {
    ll result = 1;
    while (b) {
        if (b & 1) result = (result * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return result;
}

bool dfs(int v, int p, vector<int> &vis, vector<vector<int>> &adj, int &cnt0, int &cnt1) {
    vis[v] = 1 - vis[p];
    if (vis[v] == 0) cnt0++;
    else cnt1++;

    for (auto child : adj[v]) {
        if (child == p) continue;
        if (vis[child] == -1) {
            if (!dfs(child, v, vis, adj, cnt0, cnt1)) return false;
        } else if (vis[child] == vis[v]) {
            return false;  // Not bipartite
        }
    }
    return true;
}

void solve() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> adj(n + 1);
    vector<int> vis(n + 1, -1);
    ll ans = 1;

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vis[0] = 0; // Dummy parent

    for (int i = 1; i <= n; i++) {
        if (vis[i] != -1) continue;
        int cnt0 = 0, cnt1 = 0;
        if (!dfs(i, 0, vis, adj, cnt0, cnt1)) {
            cout << 0 << "\n";
            return;
        } else {
            ll ways = (power(2, cnt0) + power(2, cnt1)) % mod;
            ans = (ans * ways) % mod;
        }
    }

    cout << ans % mod << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc;
    cin >> tc;
    while (tc--) {
        solve();
    }
    return 0;
}
