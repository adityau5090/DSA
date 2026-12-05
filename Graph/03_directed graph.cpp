#include <bits/stdc++.h>
using namespace std;

int main() {
    // List representation of undirected graph
    int n, m; // n=no of vertex, m=no of edge
    cin>> n >> m;

    vector<int> adj[n+1];
    for(int i=0; i<m; i++){
        int u,v;
        cin>> u >> v;
        adj[u].push_back(v);
    }

    return 0;
}
// Space complexity -> O(M) because for every node we store data in single direction  