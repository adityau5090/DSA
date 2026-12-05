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
        adj[v].push_back(u);
    }

    return 0;
}
/*
 1-----2
 |     |
 |     |
 3-----4
 \     /
  \   /
    5

    0 - unused
    1 - {2,3}
    2 - {1,4}
    3 - {1,4,5}
    4 - {2,3,5}
    5 - {3,4}
*/   
// Space complexity -> O(2M) because for every node we store data in both direction  