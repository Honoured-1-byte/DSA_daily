class Solution {
public:
    int find(int i, vector<int>& parent) {
        if (parent[i] == -1)
            return i;
        return parent[i] = find(parent[i], parent);
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& res,
                                vector<vector<int>>& req) {
        int l = req.size();
        vector<int> parent(n, -1);
        vector<bool> result(l, 0);
        for (int i = 0; i < l; i++) {
            int u = find(req[i][0], parent);
            int v = find(req[i][1], parent);
            if (u == v) {
                result[i] = 1;
                continue;
            }
            bool flag=0;
            for (auto e : res) {
                int x = find(e[0], parent);
                int y = find(e[1], parent);
                if((x==u && y==v) || (x==v && y==u)){
                    flag=1;
                    break;
                }
            }
            if(flag) continue;
            result[i]=1;
            parent[u] = v;
        }
        return result;
    }
};