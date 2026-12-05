class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        int i=0, n=s.size();
        while(i<n){
            if(st.empty()) st.push(s[i]);
            else{
                int diff=(st.top()-s[i]+26)%26;
                if(diff==1 || diff==25) st.pop();
                else st.push(s[i]);
            }
            i++;
        }
        string ans="";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};