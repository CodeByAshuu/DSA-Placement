#include <iostream>
#include <vector>
using namespace std;

bool bfs(int u, int v, vector<vector<int>> edges, vector<int> visited){
    queue<int> q;
    q.push(u);
    vector<int>visited(V,0);
    visited[u]= 1;
 
    while(!q.empty()){
        int node = q.front();
        q.pop();

        if(node == v){
            return true;
        }

        for(neighbour: sdj[node]){

        }
    }

}





int main(){
    int V = 8;
    vector<vector<int>> edges = {{1,2}, {4,5}, {2,5}, {3,6}, {4,3}, {7,0}};

    vector<int> adj[V];
    for(int i =0; i < edges.szie(); i++){
        int u = edges[i][0];
        int v = edges[i][1];
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int queries = 5;
    while(queries > 0){
        int u, v;
        cin >> u >> x;
    }

    
}