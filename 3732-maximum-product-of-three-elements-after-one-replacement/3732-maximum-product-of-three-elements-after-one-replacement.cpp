class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        vector<long long> ans(n);
        for(int i=0;i<n;i++){
            ans[i]=abs(nums[i]);
        }
        sort(ans.begin(),ans.end());
        return ans[n-1]*ans[n-2]*100000;
    }
};