/*
----------------------------------------------------------
Shortest Path in Graphs
----------------------------------------------------------

1) For Undirected & Unweighted Graphs (using BFS):
   - We use BFS to find the shortest path between two nodes (s → t).
   - Parent array is used to reconstruct the path.

2) For Directed Acyclic Graphs (DAG) with +ve and -ve weights:
   - We use Topological Sort + Relaxation of edges.
   - Works only for DAG (no cycles).
   - Time Complexity: O(V + E)

------------------------------------------------------------
*/

#include <bits/stdc++.h>
using namespace std;

// -------------------- UNDIRECTED UNWEIGHTED GRAPH --------------------
// Function to find shortest path from s → t in an undirected, unweighted graph
vector<int> shortestPath(vector<pair<int,int>> edges, int n, int m, int s, int t) {
    // Adjacency list
    vector<vector<int>> adj(n + 1);
    vector<int> ans;

    // Build adjacency list
    for (int i = 0; i < m; i++) {
        int u = edges[i].first;
        int v = edges[i].second;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // Visited and parent tracking
    vector<int> vis(n + 1, 0);
    vector<int> parent(n + 1, -1);

    // BFS
    queue<int> q;
    q.push(s);
    vis[s] = 1;
    parent[s] = -1;

    while (!q.empty()) {
        int front = q.front();
        q.pop();

        for (auto neigh : adj[front]) {
            if (vis[neigh] == 0) {
                q.push(neigh);
                vis[neigh] = 1;
                parent[neigh] = front;
            }
        }
    }

    // Reconstruct shortest path from s → t
    int currentnode = t;
    ans.push_back(t);
    while (currentnode != s) {
        currentnode = parent[currentnode];
        ans.push_back(currentnode);
    }

    reverse(ans.begin(), ans.end());
    return ans;
}

// -------------------- DIRECTED ACYCLIC WEIGHTED GRAPH --------------------
class Graph {
public:
    unordered_map<int, list<pair<int,int>>> adj;

    // Add directed edge u → v with weight w
    void addEdge(int u, int v, int w) {
        adj[u].push_back(make_pair(v, w));
    }

    // DFS for Topological Sorting
    void dfs(int node, vector<int> &vis, stack<int> &st) {
        vis[node] = 1;
        for (auto neigh : adj[node]) {
            if (!vis[neigh.first]) {
                dfs(neigh.first, vis, st);
            }
        }
        st.push(node);
    }
};

// -------------------- MAIN FUNCTION --------------------
int main() {
    // ---------------- Example 1: BFS (Undirected Unweighted Graph) ----------------
    cout << "Example 1: Shortest Path using BFS (Undirected, Unweighted)" << endl;

    int n1 = 6, m1 = 7; // nodes, edges
    vector<pair<int,int>> edges = {
        {1, 2}, {1, 3}, {2, 4}, {2, 5}, {3, 5}, {4, 6}, {5, 6}
    };

    int s = 1, t = 6; // source and destination
    vector<int> path = shortestPath(edges, n1, m1, s, t);

    cout << "Shortest path from " << s << " to " << t << ": ";
    for (auto node : path) {
        cout << node << " ";
    }
    cout << endl << endl;

    // ---------------- Example 2: DAG (Directed Weighted Graph) ----------------
    cout << "Example 2: Shortest Distance using Topological Sort (DAG with weights)" << endl;

    Graph g;
    g.addEdge(0, 1, 2);
    g.addEdge(1, 2, 3);
    g.addEdge(0, 2, 4);
    g.addEdge(2, 3, 1);
    g.addEdge(1, 3, 7);
    g.addEdge(3, 4, 2);

    int n2 = 5;
    vector<int> vis(n2, 0);
    stack<int> st;

    // Topological Sort
    for (int i = 0; i < n2; i++) {
        if (!vis[i]) {
            g.dfs(i, vis, st);
        }
    }

    // Initialize distances
    int src = 0;
    vector<int> dis(n2, INT_MAX);
    dis[src] = 0;

    // Relax edges in Topological Order
    while (!st.empty()) {
        int node = st.top();
        st.pop();

        if (dis[node] != INT_MAX) {
            for (auto neigh : g.adj[node]) {
                if (dis[node] + neigh.second < dis[neigh.first]) {
                    dis[neigh.first] = dis[node] + neigh.second;
                }
            }
        }
    }

    // Print shortest distances from source
    cout << "Shortest distances from source (" << src << "): ";
    for (int i = 0; i < n2; i++) {
        cout << dis[i] << " ";
    }
    cout << endl;

    return 0;
}
