class Solution {
    string a, b;
    int n, m;
    static bool vis[41][41][2000];

    bool dfs(int i, int j, int d) {
        if (i == n && j == m) return d == 0;
        if (vis[i][j][d + 1000]) return false;
        vis[i][j][d + 1000] = true;

        if (d <= 0 && i < n && isdigit(a[i])) {
            int val = 0;
            for (int p = i; p < n && isdigit(a[p]); ++p) {
                val = val * 10 + (a[p] - '0');
                if (dfs(p + 1, j, d + val)) return true;
            }
            return false;
        }
        if (d >= 0 && j < m && isdigit(b[j])) {
            int val = 0;
            for (int q = j; q < m && isdigit(b[q]); ++q) {
                val = val * 10 + (b[q] - '0');
                if (dfs(i, q + 1, d - val)) return true;
            }
            return false;
        }
        if (d == 0 && i < n && j < m && a[i] == b[j])
            return dfs(i + 1, j + 1, 0);
        if (d > 0 && j < m && isalpha(b[j]))
            return dfs(i, j + 1, d - 1);
        if (d < 0 && i < n && isalpha(a[i]))
            return dfs(i + 1, j, d + 1);

        return false;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        a = move(s1);
        b = move(s2);
        n = a.size();
        m = b.size();
        memset(vis, 0, sizeof(vis));
        return dfs(0, 0, 0);
    }
};

bool Solution::vis[41][41][2000];