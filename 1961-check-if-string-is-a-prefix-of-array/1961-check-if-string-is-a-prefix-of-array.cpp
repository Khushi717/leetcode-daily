class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        string ss;
        for(int i=0;i<n;i++){
            ss+=words[i];
            if(s==ss){
                return true;
            }
        }
        return false;
    }
};