#include <bits/stdc++.h>
using namespace std;
//toplogical sort is the linear ordering of vertices such that for every directed edge u -> v, vertex u comes before v in the ordering, only for
//dag(directed acyclic graphs)
class Solution {
public:
    // -------------------- DFS Approach --------------------
    void dfs(int node, vector<vector<int>> &adj, vector<int> &vis, stack<int> &st) {
        vis[node] = 1;

        for(int neigh : adj[node]) {
            if(!vis[neigh]) {
                dfs(neigh, adj, vis, st);
            }
        }

        // Push after exploring all neighbors
        st.push(node);
    }

    vector<int> topoSortDFS(int V, vector<vector<int>> &edges) {
        // Step 1: Build adjacency list
        vector<vector<int>> adj(V);
        for(auto &e : edges) {
            adj[e[0]].push_back(e[1]);
        }

        // Step 2: DFS
        vector<int> vis(V, 0);
        stack<int> st;

        for(int i = 0; i < V; i++) {
            if(!vis[i]) {
                dfs(i, adj, vis, st);
            }
        }

        // Step 3: Collect result from stack
        vector<int> order;
        while(!st.empty()) {
            order.push_back(st.top());
            st.pop();
        }
        return order;
    }

    // -------------------- Kahn’s Algorithm (BFS) --------------------
    vector<int> topoSortBFS(int V, vector<vector<int>> &edges) {
        // Step 1: Build adjacency list + indegree
        vector<vector<int>> adj(V);
        vector<int> indegree(V, 0);

        for(auto &e : edges) {
            adj[e[0]].push_back(e[1]);
            indegree[e[1]]++;
        }

        // Step 2: Push all nodes with indegree = 0 into queue
        queue<int> q;
        for(int i = 0; i < V; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        // Step 3: Process queue
        vector<int> order;
        while(!q.empty()) {
            int node = q.front();
            q.pop();
            order.push_back(node);

            for(int neigh : adj[node]) {
                indegree[neigh]--;
                if(indegree[neigh] == 0) {
                    q.push(neigh);
                }
            }
        }

        // Step 4: If cycle exists → return empty, can be used to detect cycle in DAG
        if(order.size() != V) return {};
        return order;
    }
};
