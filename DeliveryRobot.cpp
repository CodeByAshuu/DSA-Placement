#include <iostream>
#include <vector>
#include <queue>
#include <utility>
using namespace std;


int dijsktra(int V, int src, int dest, vector<vector<int>>& edges){
    vector<int> distance(V, 1e9);
    distance[src] = 0;
    vector<pair<int, int>> adj[V];
    
    for(int i = 0; i <edges.size(); i++){
        int src  = edges[i][0];
        int dest = edges[i][1];
        int weight = edges[i][2];
        
        adj[src].push_back({dest, weight});
        adj[dest].push_back({src, weight});
    }
    
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
    q.push({0, src});
    
    while(!q.empty()){
        auto p = q.top();
        q.pop();
        int dist = p.first;
        int node = p.second;
        
        if(distance[node] < dist){
            continue;
        }
        
        for(auto neighbourdata: adj[node]){
            int neighbour = neighbourdata.first;
            int cost = neighbourdata.second;
            
            if(cost+distance[node] < distance[neighbour]){
                distance[neighbour]= cost+distance[node];
                q.push({distance[neighbour],neighbour});
            }
        }
    }
    
    return distance[dest];
}

int main(){
    vector<vector<int>> edges = {{0,1,4},
                                {0,2,1},
                                {2,1,2},
                                {1,3,1},
                                {2,3,5},
                                {3,4,3}};

    cout << dijsktra(5, 0, 4, edges);
    return 0;
}