// Pushed: 2027-01-01 17:03:37 UTC
// Difficulty: Easy
// Runtime: 1 ms
// Memory: 8 MB

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int low = 1;
        int high = n;
        while(low < high){
            int mid = low + (high-low)/2;
            if(isBadVersion(mid)){
                high = mid;
            }else{
                low = mid+1;
            }
        }
        return low;
    }
};