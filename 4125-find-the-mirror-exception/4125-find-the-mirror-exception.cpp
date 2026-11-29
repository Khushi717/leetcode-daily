class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st;
        for(auto itr : nums){
            st.insert(itr);
        }
        //18 19 91
        for(auto itr : st){
            int ans=0;
            int temp=itr;
            while(temp!=0){
                ans=ans*10+temp%10;
                temp=temp/10;
            }
            if(st.find(ans)==st.end()){
                return itr;
            }
        }
        return -1;
    }
};