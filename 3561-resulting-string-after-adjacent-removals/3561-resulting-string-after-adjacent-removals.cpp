class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        int n=s.size();
        for(int i=0;i<n;i++){
            bool skip=false;
                if(!st.empty()){
                    if(abs(st.top()-s[i])==25 || abs(st.top()-s[i])==1){
                        st.pop();
                        skip=true;
                    }
                }
                if(!skip)
                st.push(s[i]);
        }
        string ans="";
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};