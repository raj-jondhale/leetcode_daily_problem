// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int result=-1;
        int l=0;
        int r=n;

        while(l<=r){
            int mid=l+(r-l)/2;

            if(isBadVersion(mid)){
                result=mid;
                r=mid-1;
            }else{
                l=mid+1;
            }
        }
        return result;
    }
};