class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size();
        int m=t.size();
        if(n>m){
            return false;
        }
        vector<int> prefix(n,-1);
        vector<int> suffix(n,-1);
        int j=0;
        for(int i=0;i<n;i++){
            while(j< m && s[i]!=t[j]){
                j++;
            }
            if(j<m){
                prefix[i]=j;
                j++;
            }
        }
        int k=m-1;
        for(int i=n-1;i>=0;i--){
            while(k>=0 && s[i]!=t[k]){
                k--;
            }
            if(k>=0){
                suffix[i]=k;
                k--;
            }
        }
         for(int i=0;i<n;i++){
            int left=-1;
            int right=m;
            if(i>0) left=prefix[i-1];
            if(i<n-1) right=suffix[i+1];    
            if(i>0 && left==-1) continue;
            if(i<n-1 && right==-1) continue;
            if(right-left>=2)return true;
         }
        // int f=0;
        // int c=n-1;
        // int left=0;
        // int right=0;
        // if(prefix[0]==-1 && suffix[1]!=-1)return true;
        // if(suffix[n-1]==-1 && prefix[n-2]!=-1 && prefix[n-2]!=n-1) return true;
        // if(suffix[0]==-1 || suffix[n-1]==-1 || prefix[0]==-1 || suffix[n-1]==-1)return false;
        // while((prefix[f]!=-1 || suffix[c]!=-1)){
        //     left=prefix[f++];
        //     right=suffix[c--];
        // }
       // if(f>c)return true;
        // for(int i=0;i<n;i++){
        //     int left=0;
        //     int right=0;
        //     if(i>0) left=prefix[i-1];
        //     if(i<n-1) right=suffix[i+1];
        //     if(n-(left+right)==1){
        //         return true;
        //     }
        // }
        return false;
    }
};