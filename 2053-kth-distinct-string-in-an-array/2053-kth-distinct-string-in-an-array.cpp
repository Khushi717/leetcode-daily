class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mpp;
        vector<string> ans;
        for(int i=0;i<arr.size();i++){
            if(mpp.find(arr[i])==mpp.end()){
                ans.push_back(arr[i]);
            }
            mpp[arr[i]]++;
        }
        int no=1;
        for(int i=0;i<ans.size();i++){
            if(mpp[ans[i]]==1 && k==no)return ans[i];
            if(mpp[ans[i]]==1)no++;
        }
        return "";
    }
};