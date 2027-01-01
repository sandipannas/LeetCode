// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int left=1;
        int right=n;
        int last_bad=n;

        while(left<=right){
            int mid=((right-left)/2)+left;
            if(isBadVersion(mid)){
                last_bad=mid;
                right=mid-1;
            }
            else{
                left=mid+1;
            }
        }

        return last_bad;
    }
};