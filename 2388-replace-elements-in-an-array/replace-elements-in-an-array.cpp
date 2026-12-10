class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        unordered_map<int, int>rev_idx;
        int n=nums.size();
        for(int i=0;i<n;i++) rev_idx[nums[i]]=i;
        for(auto p:op){
            rev_idx[p[1]]=rev_idx[p[0]];
            nums[rev_idx[p[0]]]=p[1];
        }
        return nums; 
    }
};