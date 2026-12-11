class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int ns=s.size(), nt=t.size();
        if(ns>nt) return 0;
        vector<int>pre(ns,nt), suf(ns,-1);
        int i, j;
        for(i=0, j=0;j<nt && i<ns;j++) if(s[i]==t[j]) pre[i++]=j;
        for(i=ns-1, j=nt-1;j>=0 && i>=0;j--) if(s[i]==t[j]) suf[i--]=j;
        for(int i=0;i<ns;i++) if(((i==ns-1)?nt:suf[i+1])-((i==0)?-1:pre[i-1])>=2) return 1;
        return 0;
    }
};