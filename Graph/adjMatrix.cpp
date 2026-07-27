#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<vector<int>> edges = {{1,0}, {1,3}, {1,4}, {2,3}, {2,4}};
    int n = edges.size();
    int V = 5;

    vector<vector<int>> adjMatrix(V, vector<int>(V, 0));

    for(int i = 0;i < n; i++){
        int src = edges[i][0];
        int des = edges[i][1];
        adjMatrix[src][des] = 1;
        adjMatrix[des][src] = 1;

    }

    return 0;
}