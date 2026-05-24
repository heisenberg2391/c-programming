#include <bits/stdc++.h>
using namespace std;

// ------------------- Undirected cycle detection -------------------
bool dfsUndirected(int u, int parent, vector<vector<int>>& adj, vector<int>& vis) {
    vis[u] = 1;
    for (int v : adj[u]) {
        if (!vis[v]) {
            if (dfsUndirected(v, u, adj, vis)) return true;
        } else if (v != parent) {
            return true; // visited aur parent nahi hai -> cycle
        }
    }
    return false;
}

bool hasCycleUndirected(int n, vector<vector<int>>& adj) {
    vector<int> vis(n, 0);
    for (int i = 0; i < n; i++) {
        if (!vis[i]) {
            if (dfsUndirected(i, -1, adj, vis)) return true;
        }
    }
    return false;
}

// ------------------- Directed cycle detection -------------------
bool dfsDirected(int u, vector<vector<int>>& adj, vector<int>& state) {
    state[u] = 1; // visiting
    for (int v : adj[u]) {
        if (state[v] == 0) {
            if (dfsDirected(v, adj, state)) return true;
        } else if (state[v] == 1) {
            return true; // back-edge
        }
    }
    state[u] = 2;
    return false;
}

bool hasCycleDirected(int n, vector<vector<int>>& adj) {
    vector<int> state(n, 0);
    for (int i = 0; i < n; i++) {
        if (state[i] == 0) {
            if (dfsDirected(i, adj, state)) return true;
        }
    }
    return false;
}

// ------------------- Main -------------------
int main() {
    // -------- Example 1: Undirected graph with cycle --------
    int n1 = 4;
    vector<vector<int>> adj1(n1);
    vector<pair<int,int>> edges1 = {{0,1},{1,2},{2,0},{2,3}};
    for (auto &e : edges1) {
        adj1[e.first].push_back(e.second);
        adj1[e.second].push_back(e.first);
    }

    cout << "Undirected Graph (edges: 0-1, 1-2, 2-0, 2-3): ";
    cout << (hasCycleUndirected(n1, adj1) ? "Cycle present\n" : "No cycle\n");


    // -------- Example 2: Directed graph without cycle --------
    int n2 = 4;
    vector<vector<int>> adj2(n2);
    vector<pair<int,int>> edges2 = {{0,1},{1,2},{2,3}};
    for (auto &e : edges2) {
        adj2[e.first].push_back(e.second);
    }

    cout << "Directed Graph (edges: 0->1, 1->2, 2->3): ";
    cout << (hasCycleDirected(n2, adj2) ? "Cycle present\n" : "No cycle\n");


    // -------- Example 3: Directed graph with cycle --------
    int n3 = 4;
    vector<vector<int>> adj3(n3);
    vector<pair<int,int>> edges3 = {{0,1},{1,2},{2,0},{2,3}};
    for (auto &e : edges3) {
        adj3[e.first].push_back(e.second);
    }

    cout << "Directed Graph (edges: 0->1, 1->2, 2->0, 2->3): ";
    cout << (hasCycleDirected(n3, adj3) ? "Cycle present\n" : "No cycle\n");

    return 0;
}
