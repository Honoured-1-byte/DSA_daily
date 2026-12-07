class Solution {
public:
    int minimumBuckets(string ham) {
        int n = ham.size(), ans = 0, last = -2;
        for (int i = 0; i < n; ++i) {
            if (ham[i] != 'H' || last == i - 1) continue;
            if (i + 1 < n && ham[i + 1] == '.') {
                last = i + 1;
                ++ans;
            } else if (i > 0 && ham[i - 1] == '.') {
                last = i - 1;
                ++ans;
            } else {
                return -1;
            }
        }
        return ans;
    }
};