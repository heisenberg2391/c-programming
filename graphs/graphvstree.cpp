#include <bits/stdc++.h>
using namespace std;

// Class containing the solution
class Solution {
public:
    // DFS helper function to detect cycles
    bool dfs(int node, int parent, vector<vector<int>> &adj, vector<bool> &visited) {
        visited[node] = true;

        for (int neighbor : adj[node]) {
            if (!visited[neighbor]) {
                if (!dfs(neighbor, node, adj, visited))
                    return false; // Cycle detected in recursion
            } else if (neighbor != parent) {
                return false; // Back-edge found, cycle exists
            }
        }
        return true;
    }

    // Main function to check if a graph is a tree
    bool isTree(int n, int m, vector<vector<int>> &edges) {
        // A tree must have exactly n-1 edges
        if (m != n - 1)
            return false;

        // Build adjacency list
        vector<vector<int>> adj(n);
        for (auto &e : edges) {
            int u = e[0], v = e[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool> visited(n, false);

        // Start DFS from node 0
        if (!dfs(0, -1, adj, visited))
            return false; // Cycle detected

        // Check if all nodes are connected
        for (bool v : visited)
            if (!v)
                return false; // Disconnected graph

        return true; // Graph is connected and acyclic => tree
    }
};

// Example usage (optional for notes)
int main() {
    int n = 5; // number of vertices
    int m = 4; // number of edges
    vector<vector<int>> edges = {{0,1},{0,2},{0,3},{3,4}};

    Solution obj;
    if (obj.isTree(n, m, edges))
        cout << "Yes, it is a tree\n";
    else
        cout << "No, it is not a tree\n";

    return 0;
}
