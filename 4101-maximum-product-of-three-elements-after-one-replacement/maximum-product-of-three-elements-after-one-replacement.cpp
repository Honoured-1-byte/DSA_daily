class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        long long ans=max({abs(1LL*nums[0]*nums[1]),abs(1LL*nums[0]*nums[n-1]),abs(1LL*nums[n-2]*nums[n-1])});
        return 100000*ans;
    }
};