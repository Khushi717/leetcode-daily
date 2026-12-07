class Solution {
public:
    bool divideArray(vector<int>& nums) {
        map<int,int> mpp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mpp[nums[i]]++;
        }
        for(auto itr : mpp){
            if(itr.second%2!=0)return false;
        }
        return true;
    }
};