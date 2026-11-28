class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        for(int i=0;i<n;i++){
            int andie=nums[i];
            int mini=INT_MAX;
            for(int j=i;j<n;j++){
                andie=nums[j]&andie;
                mini=min(mini,nums[j]);
                if(andie==mini){
                    ans++;
                }
            }
        }
        return ans;
    }
};