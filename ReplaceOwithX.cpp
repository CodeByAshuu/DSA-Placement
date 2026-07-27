#include <iostream>
#include <vector>
using namespace std;

void dfs(int i, int j, vector<vector<char>> &grid) {
    vector<vector<int>> dir = {{-1,0}, {1,0}, {0,-1}, {0,1}};
    grid[i][j] = '#';

    int n = grid.size();
    int m = grid[0].size();

    for (auto &d : dir) {
        int ni = i + d[0];
        int nj = j + d[1];

        if (ni >= 0 && ni < n && nj >= 0 && nj < m &&
            grid[ni][nj] == 'O') {
            dfs(ni, nj, grid);
        }
    }
}

vector<vector<char>> fill(vector<vector<char>> &grid) {
    int n = grid.size();
    int m = grid[0].size();

    for (int i = 0; i < n; i++) {
        if (grid[i][0] == 'O'){
            dfs(i, 0, grid);
        }
        if (grid[i][m - 1] == 'O'){
            dfs(i, m - 1, grid);
        }  
    }

    for (int j = 0; j < m; j++) {
        if (grid[0][j] == 'O'){
            dfs(0, j, grid);
        }
            
        if (grid[n - 1][j] == 'O'){
            dfs(n - 1, j, grid);
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == 'O'){
                grid[i][j] = 'X';
            }else if (grid[i][j] == '#'){
                grid[i][j] = 'O';
            }
        }
    }

    return grid;
}

int main(){
    vector<vector<char>> grid =  {{'X', 'X', 'X', 'X'}, 
                                {'X', 'O', 'X', 'X'}, 
                                {'X', 'O', 'O', 'X'}, 
                                {'X', 'O', 'X', 'X'}, 
                                {'X', 'X', 'O', 'O'}};

    fill(grid);
    for (int i = 0; i < grid.size(); i++) {
        for (int j = 0; j < grid[0].size(); j++) {
            cout <<  grid[i][j] << " " ;
        }
        cout << endl;
    }

    return 0;
}