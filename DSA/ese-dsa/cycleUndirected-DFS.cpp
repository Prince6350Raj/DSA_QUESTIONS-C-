#include <bits/stdc++.h>
using namespace std;

bool dfs(int node, int parent, vector<int> adj[], vector<int> &vis) {
    vis[node] = 1;

    for (int neigh : adj[node]) {
        if (!vis[neigh]) {
            if (dfs(neigh, node, adj, vis)) 
                return true;
        }
        else if (neigh != parent) {
            return true;  // visited and not parent → cycle
        }
    }
    return false;
}

bool hasCycle(int n, vector<int> adj[]) {
    vector<int> vis(n, 0);

    for (int i = 0; i < n; i++) {
        if (!vis[i]) {
            if (dfs(i, -1, adj, vis))
                return true;
        }
    }
    return false;
}

int main() {
    int n = 5;
    vector<int> adj[n];

    // Graph with cycle: 0 - 1 - 2 - 0
    adj[0].push_back(1);
    adj[1].push_back(0);

    adj[1].push_back(2);
    adj[2].push_back(1);

    adj[2].push_back(0);
    adj[0].push_back(2);

    if (hasCycle(n, adj))
        cout << "Cycle detected in undirected graph using DFS!\n";
    else
        cout << "No cycle.\n";

    return 0;
}
