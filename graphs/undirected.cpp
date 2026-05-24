#include <bits/stdc++.h> 
using namespace std;

// Dijkstra function
//for undirected graph with positive weights
vector<int> dijkstra(vector<vector<int>> &vec, int vertices, int edges, int source) {
    vector<vector<pair<int,int>>> adj(vertices);
    vector<int> dis(vertices, INT_MAX);

    // Build adjacency list
    for(int i = 0; i < edges; i++) {
        int u = vec[i][0];
        int v = vec[i][1];
        int w = vec[i][2];
        adj[u].push_back(make_pair(v,w));
        adj[v].push_back(make_pair(u,w)); // remove if graph is directed
    }

    dis[source] = 0;
    set<pair<int,int>> s;
    s.insert(make_pair(0, source));

    while(!s.empty()) {
        auto node = *s.begin();
        int nodedistance = node.first;
        int topnode = node.second;
        s.erase(s.begin());

        for(auto neigh : adj[topnode]) {
            if(nodedistance + neigh.second < dis[neigh.first]) {
                auto record = s.find(make_pair(dis[neigh.first], neigh.first));
                if(record != s.end()) {
                    s.erase(record);
                }
                dis[neigh.first] = nodedistance + neigh.second;
                s.insert(make_pair(dis[neigh.first], neigh.first));
            }
        }
    }
    return dis;
}

// Driver code
int main() {
    int vertices = 5, edges = 6;
    vector<vector<int>> vec = {
        {0,1,2},
        {0,2,4},
        {1,2,1},
        {1,3,7},
        {2,4,3},
        {3,4,1}
    };

    int source = 0;
    vector<int> shortest = dijkstra(vec, vertices, edges, source);

    cout << "Shortest distances from source " << source << ":\n";
    for(int i = 0; i < vertices; i++) {
        cout << "Node " << i << " -> " << shortest[i] << endl;
    }
    return 0;
}
