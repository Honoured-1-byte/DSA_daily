class Solution {
public:
    int longestArithmetic(vector<int>& a) {
        int n = a.size();
        if (n <= 3) return n;
        vector<int> l(n, 2), r(n, 2);
        l[0] = 1;
        r[n - 1] = 1;
        for (int i = 2; i < n; ++i)
            if (1LL * a[i] - a[i - 1] == 1LL * a[i - 1] - a[i - 2])
                l[i] = l[i - 1] + 1;
        for (int i = n - 3; i >= 0; --i)
            if (1LL * a[i + 1] - a[i] == 1LL * a[i + 2] - a[i + 1])
                r[i] = r[i + 1] + 1;
        int ans = 3;
        for (int i = 0; i < n; ++i) {
            if (i > 0) ans = max(ans, l[i - 1] + 1);
            if (i + 1 < n) ans = max(ans, r[i + 1] + 1);
            if (i > 0 && i + 1 < n) {
                long long diff = 1LL * a[i + 1] - a[i - 1];
                if (diff % 2 == 0) {
                    long long d = diff / 2;
                    int lt = (i >= 2 && 1LL * a[i - 1] - a[i - 2] == d) ? l[i - 1] : 1;
                    int rt = (i + 2 < n && 1LL * a[i + 2] - a[i + 1] == d) ? r[i + 1] : 1;
                    ans = max(ans, lt + 1 + rt);
                }
            }
        }
        return ans;
    }
};