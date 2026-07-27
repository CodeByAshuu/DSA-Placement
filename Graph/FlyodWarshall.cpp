#include <iostream>
#include <vector>
using namespace std;

class Solution {
  public:
    void floydWarshall(vector<vector<int>> &dist) {
        // Code here
        int rows = dist.size();
        int cols = dist[0].size();
        int V = rows;
        for(int via = 0; via < V; via++){
            for(int i = 0; i < rows; i++){
                for(int j = 0; j  <cols; j++){
                    if(dist[i][via] != 1e8 && dist[via][j] != 1e8 && dist[i][j] > dist[i][via] + dist[via][j]){
                        dist[i][j] = dist[i][via] + dist[via][j];
                    }
                }
            }
        }
    }
};