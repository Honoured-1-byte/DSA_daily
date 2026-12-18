class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> p(n + 1), c(n + 1), dp(n + 1);
        for (int i = 0; i < n; ++i) {
            p[i + 1] = p[i] + nums[i];
            c[i + 1] = c[i] + cost[i];
        }
        auto eval = [&](int j, long long x) {
            return -c[j] * x + dp[j];
        };
        auto bad = [&](int j1, int j2, int j3) {
            return (__int128)(dp[j3] - dp[j2]) * (c[j2] - c[j1]) <=
                   (__int128)(dp[j2] - dp[j1]) * (c[j3] - c[j2]);
        };
        deque<int> dq;
        dq.push_back(0);
        for (int i = 1; i <= n; ++i) {
            long long x = p[i] + k;
            while (dq.size() >= 2 && eval(dq[0], x) >= eval(dq[1], x))
                dq.pop_front();
            dp[i] = p[i] * c[i] + k * c[n] + eval(dq[0], x);
            while (dq.size() >= 2 && bad(dq[dq.size() - 2], dq.back(), i))
                dq.pop_back();
            dq.push_back(i);
        }
        return dp[n];
    }
};