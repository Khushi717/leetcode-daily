class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int i=0;
        int j=(n+1)/2;
        vector<int> ans(n);
        for(int k=0;k<n;k++){
            if(k%2==0){
                ans[k]=nums[i++];
            }
            else{
                ans[k]=nums[j++];
            }
        }
        return ans;
    }
};