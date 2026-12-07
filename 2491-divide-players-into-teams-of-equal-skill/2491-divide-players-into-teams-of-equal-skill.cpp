class Solution {
public:
    long long dividePlayers(vector<int>& skill) {
        if(skill.size()==1)return -1;
        int n=skill.size();
        sort(skill.begin(),skill.end());
        int i=0;
        int j=n-1;
        long long ans=0;
        int sum=skill[0]+skill[n-1];
        while(i<=j){
            if(sum==skill[i]+skill[j]){
                ans+=skill[i]*skill[j];
                i++;
                j--;
            }
            else{
                return -1;
            }
        }
        return ans;
    }
};