class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size() + 1;
        vector<vector<int>> adj(n + 1);
        for (const auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        int center = 1, maxNeighbors = 0;
        for (int i = 1; i <= n; i++) {
            int neighbors = adj[i].size();
            if (neighbors > maxNeighbors) {
                maxNeighbors = neighbors;
                center = i;
            }
        }
        return center;
    }
};