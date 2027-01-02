// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long i=1;
        long long j=n;
        while(i<j){
            long long middle=(i+j)/2;
            if(isBadVersion(middle)){
                j=middle;
            }
            else if(middle>n){
                j=middle-1;
        }
        else{
            i=middle+1;
        }
        }
        return j;
    }
};