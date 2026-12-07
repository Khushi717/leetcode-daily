class Solution {
public:
    int minimumBuckets(string h) {
        int n=h.size();
        int ans=0;
        vector<bool> a(n,true);
        if(h.size()==1 && h[0]=='H')return -1;
        if(h[0]=='H' && h[1]=='H') return -1;
        if(h[n-1]=='H' && h[n-2]=='H')return -1;
        int yes=0;
        for(int i=0;i<n;i++){
            if(i+2<n && h[i]=='H' && h[i+1]=='H' && h[i+2]=='H') return -1;
            if(h[i]=='H')yes++;
        }
        if(yes==0)return 0;
        for(int i=0;i<n;i++){
            while(i+2<n && h[i]=='H' && h[i+2]=='H' && h[i+1]=='.'){
                a[i]=false;
                a[i+2]=false;
                a[i+1]=false;
                ans++;
                i+=3;
            }
            if(h[i]=='.'){
                a[i]=false;
            }
        }
        for(int i=0;i<n;i++){
            if(a[i]==true){
                ans++;
            }
        }
        return ans;
        // h...h.h.h.h
        // h.h.h
        // h.h
        // h..h.h
    }
};