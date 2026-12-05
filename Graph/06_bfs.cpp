#include <bits/stdc++.h>
using namespace std;

vector<int> bfsGraph(int n, vector<int> adj[], int start) {

    vector<int> visited(n + 1, 0);
    queue<int> q;
    vector<int> bfs;

    visited[start] = 1;
    q.push(start);

    while(!q.empty()) {

        int node = q.front();
        q.pop();

        bfs.push_back(node);

        for(auto it : adj[node]) {

            if(!visited[it]) {
                visited[it] = 1;
                q.push(it);
            }
        }
    }

    return bfs;
}

int main() {

    int n, m;
    cin >> n >> m;

    vector<int> adj[n + 1];

    // Input edges (undirected graph)
    for(int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // Choose starting node
    int start;
    cin >> start;

    vector<int> ans = bfsGraph(n, adj, start);

    cout << "BFS Traversal: ";

    for(auto it : ans) {
        cout << it << " ";
    }

    return 0;
}
