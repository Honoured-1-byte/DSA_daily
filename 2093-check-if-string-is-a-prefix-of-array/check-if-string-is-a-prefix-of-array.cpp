class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.size();
        string t="";
        for(auto st:words){
            t+=st;
            if(t.size()>=n) return t==s;
        }
        return 0;
    }
};