#include <bits/stdc++.h>
using namespace std;

void dfs(int node, vector<int> adj[], vector<int> &vis, stack<int> &st) {
    vis[node] = 1;

    for (int neigh : adj[node]) {
        if (!vis[neigh]) {
            dfs(neigh, adj, vis, st);
        }
    }

    st.push(node); 
}

vector<int> topoSortDFS(int n, vector<int> adj[]) {
    vector<int> vis(n, 0);
    stack<int> st;

    for (int i = 0; i < n; i++) {
        if (!vis[i]) {
            dfs(i, adj, vis, st);
        }
    }

    vector<int> topo;
    while (!st.empty()) {
        topo.push_back(st.top());
        st.pop();
    }
    return topo;
}

int main() {
    int n = 6;
    vector<int> adj[n];

    adj[0].push_back(1);
    adj[0].push_back(2);
    adj[1].push_back(3);
    adj[2].push_back(3);
    adj[3].push_back(4);
    adj[4].push_back(5); 

    vector<int> result = topoSortDFS(n, adj);

    cout << "Topological Order (DFS): ";
    for (int x : result) cout << x << " ";
    cout << endl;

    return 0;
}
