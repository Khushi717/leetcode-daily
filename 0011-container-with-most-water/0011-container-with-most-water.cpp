class Solution {
public:
    int maxArea(vector<int>& heights) {
        int cnt=1;
        int n=heights.size();
        int i=0;
        int j=n-1;
        int s=0;
        while(i<j){
            s=max(s,min(heights[i],heights[j])*(j-i));
            if(heights[i]<heights[j]){
                i++;
            }
            else{
                j--;
            }
        }
        return s;
    }
};