#include <iostream>
#include <vector>
using namespace std;


Solution {
public:
    bool isBipartite(int V, vector<vector<int>> &edges) {

        vector<vector<int>> adj(V);

        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> color(V, -1);

        for (int i = 0; i < V; i++) {

            if (color[i] != -1) continue;

            queue<int> q;
            q.push(i);
            color[i] = 0;

            while (!q.empty()) {

                int node = q.front();
                q.pop();

                for (int nbr : adj[node]) {

                    if (color[nbr] == -1) {
                        color[nbr] = 1 - color[node];
                        q.push(nbr);
                    }
                    else if (color[nbr] == color[node]) {
                        return false;
                    }
                }
            }
        }

        return true;
    }
};