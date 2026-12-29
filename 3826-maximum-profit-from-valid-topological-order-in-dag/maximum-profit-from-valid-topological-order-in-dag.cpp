class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> prereq(n, 0);
        for (const auto& edge : edges) prereq[edge[1]] |= (1 << edge[0]);
        for (int k = 0; k < n; ++k) 
            for (int i = 0; i < n; ++i) 
                if (prereq[i] & (1 << k)) prereq[i] |= prereq[k];
        vector<long long> dp(1 << n, -1);
        dp[0] = 0;        
        for (int mask = 0; mask < (1 << n); ++mask) {
            if (dp[mask] == -1) continue;            
            int position = __builtin_popcount(mask) + 1;
            for (int i = 0; i < n; ++i) {
                if (!(mask & (1 << i)) && (mask & prereq[i]) == prereq[i]) {
                    int next_mask = mask | (1 << i);
                    dp[next_mask] = max(dp[next_mask], dp[mask] + (long long)score[i] * position);
                }
            }
        }        
        return dp[(1 << n) - 1];
    }
};