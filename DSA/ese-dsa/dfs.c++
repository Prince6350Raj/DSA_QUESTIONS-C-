#include <bits/stdc++.h>
using namespace std;

void dfs(int node, vector<int> adj[], vector<int> &vis) {
    vis[node] = 1;         
    cout << node << " ";   

    for (int neigh : adj[node]) {
        if (!vis[neigh]) {
            dfs(neigh, adj, vis);
        }
    }
}

int main() {
    int V = 5; 
    vector<int> adj[5];

    adj[0].push_back(1);
    adj[1].push_back(0);

    adj[0].push_back(2);
    adj[2].push_back(0);

    adj[1].push_back(3);
    adj[3].push_back(1);

    adj[1].push_back(4);
    adj[4].push_back(1);

    vector<int> vis(V, 0);

    cout << "DFS Traversal: ";
    dfs(0, adj, vis); 

    return 0;
}
