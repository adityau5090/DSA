#include <bits/stdc++.h>
using namespace std;

int main() {
    // Matrix representation of undirected graph
    int n,m;  // n=vertices, m=edges
    cin >> n >> m;

    int adj[n+1][n+1] = {0};

    for(int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    // Print adjacency matrix
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= n; j++) {
            cout << adj[i][j] << " ";
        }
        cout << endl;
    }
}
/*
 1-----2
 |     |
 |     |
 3-----4
 \     /
  \   /
    5

      0_1_2_3_4_5_
   0| 0 0 0 0 0 0
   1| 0 0 1 1 0 0 
   2| 0 1 0 0 1 0
   3| 0 1 0 0 1 1
   4| 0 0 1 1 0 1
   5| 0 0 0 1 1 0
*/ 
// Space complexity -> O(n^2)