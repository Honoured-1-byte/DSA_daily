class Solution {
public:
    int minimumBuckets(string ham) {
        const int INF = 1e9;
        int dp0 = INF, dp1 = 0, dp2 = INF;
        for (char c : ham) {
            int ndp0 = INF, ndp1 = INF, ndp2 = INF;
            if (c == 'H') {
                ndp0 = dp1;
                ndp1 = dp2;
            } else {
                ndp1 = min(dp1, dp2);
                ndp2 = 1 + min({dp0, dp1, dp2});
            }
            dp0 = ndp0;
            dp1 = ndp1;
            dp2 = ndp2;
        }
        int ans = min(dp1, dp2);
        return ans >= INF ? -1 : ans;
    }
};