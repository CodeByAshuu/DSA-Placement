#include <iostream>
#include <vector>
#include <queue>
#include <utility>
using namespace std;



class Solution {
  public:
    int shortestPath(vector<vector<int>> &mat, vector<int> &src, vector<int> &dest) {
        // code here
        if (mat[src[0]][src[1]] == 0 || mat[dest[0]][dest[1]] == 0)
            return -1;
        int rows = mat.size();
        int cols = mat[0].size();
        int dx[] = {1,-1,0,0};
        int dy[] = {0,0,1,-1};
        vector<vector<int>> visited(rows, vector<int>(cols, -1));
        queue<pair<pair<int,int>,int>> q;
        
        q.push({{src[0], src[1]}, 0});
        visited[src[0]][src[1]] = 1;
        while(!q.empty()){
            pair<pair<int,int>,int> p = q.front();
            int i = p.first.first;
            int j = p.first.second;
            int cost = p.second;
            q.pop();
            
            if(i == dest[0] && j==dest[1]){
                return cost;
            }
            
            for(int t = 0; t<4; t++){
                int newR = i + dx[t];
                int newC = j + dy[t];
                
                if(newR >= 0 && newR < rows && 
                    newC >=0 && newC < cols && 
                    mat[newR][newC] == 1 && 
                    visited[newR][newC] == -1){
                    visited[newR][newC] = 1;
                    q.push({{newR,newC}, cost+1});   
                }
            }
        }
        
        return -1;
        
    }
};