    class Solution {
    public:
        int numSubseq(vector<int>& nums, int target) {
            sort(nums.begin(),nums.end());
            int n=nums.size();
            int i=0;
            long long mod=1e9 + 7;
            int j=n-1;
            long long ans=0;
            vector<int> power(n,1);
            for(int k=1;k<n;k++){
                power[k]=(power[k-1]*2)%mod;
            }
            while(i<=j){
                if(nums[i]+nums[j]<=target){
                    ans+=(power[j-i])%mod;
                    i++;
                }
                else{
                    j--;
                }
            }
            return ans%mod;
        }
    };