class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int n=people.size();
        sort(people.begin(),people.end());
        int ans=0;
        int i=0;
        int j=n-1;
        while(i<=j){
            if(people[i]+people[j]<=limit){
                i++;
            }
            j--;
            ans++;
        }
        return ans;
        // vector<bool> used(n,false);
        // for(int i=0;i<n;i++){
        //     if(used[i])continue;
        //     int target=limit-people[i];
        //     int low=i+1;
        //     int high=n-1;
        //     int pos=-1;
        //     while(low<=high){
        //         int mid=low+(high-low)/2;
        //         if(target>=people[mid]){
        //             pos=mid;
        //             low=mid+1;
        //         }
        //         else{
        //             high=mid-1;
        //         }
        //     }
        //     if(pos!=-1){
        //         int o=pos;
        //         while(o>=0 && used[o]){
        //             o--;
        //         }
        //         if(o>=0)
        //         used[o]=true;
        //     }
        //     used[i]=true;
        //     ans++;
        // }
        // return ans;
    }
};