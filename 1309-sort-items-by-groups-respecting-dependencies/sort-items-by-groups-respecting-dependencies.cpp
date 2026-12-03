class Solution {
private:
    vector<int> topoSort(const vector<vector<int>>& adj, vector<int>& indegree) {
        int n = adj.size();
        queue<int> q;
        for (int i = 0; i < n; ++i) 
            if (indegree[i] == 0) q.push(i);
        vector<int> order;
        order.reserve(n);
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            order.push_back(u);
            for (int v : adj[u]) 
                if (--indegree[v] == 0) q.push(v);
        }
        return order.size() == n ? order : vector<int>{};
    }

public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int totalGroups = m;
        for (int i = 0; i < n; ++i) 
            if (group[i] == -1) group[i] = totalGroups++;
        vector<vector<int>> itemAdj(n);
        vector<int> itemIndegree(n, 0);
        vector<vector<int>> groupAdj(totalGroups);
        vector<int> groupIndegree(totalGroups, 0);
        for (int curr = 0; curr < n; ++curr) {
            for (int prev : beforeItems[curr]) {
                itemAdj[prev].push_back(curr);
                ++itemIndegree[curr];

                if (group[prev] != group[curr]) {
                    groupAdj[group[prev]].push_back(group[curr]);
                    ++groupIndegree[group[curr]];
                }
            }
        }
        vector<int> groupOrder = topoSort(groupAdj, groupIndegree);
        vector<int> itemOrder = topoSort(itemAdj, itemIndegree);

        if (groupOrder.empty() || itemOrder.empty()) return {};
        vector<vector<int>> itemsByGroup(totalGroups);
        for (int item : itemOrder) itemsByGroup[group[item]].push_back(item);
        
        vector<int> result;
        result.reserve(n);
        for (int g : groupOrder) {
            for (int item : itemsByGroup[g]) {
                result.push_back(item);
            }
        }

        return result;
    }
};