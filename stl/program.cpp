#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

void dfs(int node, int parent, const std::vector<std::vector<int>>& adj, 
         const std::vector<std::pair<int, int>>& ranges, 
         std::vector<std::pair<int, int>>& subtreeRanges) {
    // Initialize the subtree range with the current node's range
    subtreeRanges[node] = ranges[node];

    // Traverse all children
    for (int child : adj[node]) {
        if (child == parent) continue; // Skip the parent
        dfs(child, node, adj, ranges, subtreeRanges);

        // Update the subtree range by intersecting with the child's range
        subtreeRanges[node].first = std::max(subtreeRanges[node].first, subtreeRanges[child].first);
        subtreeRanges[node].second = std::min(subtreeRanges[node].second, subtreeRanges[child].second);
    }
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--) {
        int n;
        std::cin >> n;

        // Read the ranges for each node
        std::vector<std::pair<int, int>> ranges(n + 1);
        for (int i = 1; i <= n; ++i) {
            std::cin >> ranges[i].first >> ranges[i].second;
        }

        // Build the adjacency list for the tree
        std::vector<std::vector<int>> adj(n + 1);
        for (int i = 0; i < n - 1; ++i) {
            int u, v;
            std::cin >> u >> v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        // Perform DFS to propagate constraints
        std::vector<std::pair<int, int>> subtreeRanges(n + 1);
        dfs(1, -1, adj, ranges, subtreeRanges);

        // Find the maximum lower bound among all nodes
        int finalValue = 0;
        for (int i = 1; i <= n; ++i) {
            finalValue = std::max(finalValue, subtreeRanges[i].first);
        }

        // Output the result
        std::cout << finalValue << "\n";
    }

    return 0;
}
