#include <bits/stdc++.h>
using namespace std;

void bfs(int start, vector<int> adj[], int V) {
    vector<int> vis(V, 0);
    queue<int> q;

    vis[start] = 1;
    q.push(start);

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        cout << node << " ";   

        for (int neigh : adj[node]) {
            if (!vis[neigh]) {
                vis[neigh] = 1;
                q.push(neigh);
            }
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

    cout << "BFS Traversal: ";
    bfs(0, adj, V);  

    return 0;
}
