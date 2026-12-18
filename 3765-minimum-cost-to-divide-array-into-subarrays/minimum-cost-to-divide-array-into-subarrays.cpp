class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> p(n + 1), c(n + 1), dp(n + 1, 1LL << 60);
        for (int i = 0; i < n; ++i) {
            p[i + 1] = p[i] + nums[i];
            c[i + 1] = c[i] + cost[i];
        }
        dp[0] = 0;
        for (int i = 1; i <= n; ++i)
            for (int j = 0; j < i; ++j)
                dp[i] = min(dp[i], dp[j] + p[i] * (c[i] - c[j]) + k * (c[n] - c[j]));
        return dp[n];
    }
};