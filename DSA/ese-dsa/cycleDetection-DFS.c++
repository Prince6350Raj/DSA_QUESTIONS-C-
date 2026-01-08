#include <bits/stdc++.h>
using namespace std;

bool dfsCycle(int node, vector<int> adj[], vector<int> &vis, vector<int> &recStack) {
    vis[node] = 1;        
    recStack[node] = 1;   

    for (int neigh : adj[node]) {

        if (!vis[neigh]) {
            if (dfsCycle(neigh, adj, vis, recStack))
                return true;
        }
    
        else if (recStack[neigh]) {
            return true;
        }
    }
    recStack[node] = 0;
    return false;
}

bool isCyclic(int n, vector<int> adj[]) {
    vector<int> vis(n, 0);
    vector<int> recStack(n, 0);

    for (int i = 0; i < n; i++) {
        if (!vis[i]) {
            if (dfsCycle(i, adj, vis, recStack))
                return true;
        }
    }
    return false;
}

int main() {
    int n = 4; 
    vector<int> adj[n];

    adj[0].push_back(1);
    adj[1].push_back(2);
    adj[2].push_back(0);

    if (isCyclic(n, adj))
        cout << "Cycle detected!\n";
    else
        cout << "No cycle.\n";

    return 0;
}
