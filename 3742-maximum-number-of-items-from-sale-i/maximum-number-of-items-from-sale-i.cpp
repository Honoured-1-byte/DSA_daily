class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int M = 1500;
        vector<int> freq(M + 1, 0), div_cnt(M + 1, 0);
        int min_p = M + 1;
        for (auto& it : items) {
            freq[it[0]]++;
            min_p = min(min_p, it[1]);
        }
        for (int f = 1; f <= M; ++f) 
            for (int m = f; m <= M; m += f) 
                div_cnt[f] += freq[m];
        vector<int> dp(budget + 1, 0);
        for (auto& it : items) {
            int val = div_cnt[it[0]];
            int p = it[1];
            for (int b = budget; b >= p; --b) dp[b] = max(dp[b], dp[b - p] + val);
        }
        int ans = 0;
        for (int b = 0; b <= budget; ++b) ans = max(ans, dp[b] + (budget - b) / min_p);
        return ans;
    }
};