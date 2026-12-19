class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.size();
        int nn=words.size();
        string ans="";
        for(int i=0;i<nn;i++){
            ans+=words[i];
            if(ans==s){
                return true;
            }
            
        }
        return false;
    }
};