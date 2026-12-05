#include <bits/stdc++.h>
using namespace std;

int main() {
    // List representation of undirected graph
    int n, m; // n=no of vertex, m=no of edge
    cin>> n >> m;

    vector<pair<int,int>> adj[n+1];
    for(int i=0; i<m; i++){
        int u,v, w;
        cin>> u >> v >> w; 
        adj[u].push_back({v,w}); // Instead of storing on;y edge we store its edge also in pair
        adj[v].push_back({u,w});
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
    1 - {(2,w),(3,w)}
    2 - {(1,w),(4,w)}
    3 - {(1,w),(4,w),(5,w)}
    4 - {(2,w),(3,w),(5,w)}
    5 - {(3,w),(4,w)}
*/   
// Space complexity -> O(2M) because for every node we store data in both direction  