// Pushed: 2026-11-29 13:25:51 UTC
// Difficulty: Easy
// Runtime: 1 ms
// Memory: 31.7 MB

class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        for(int i=0; i<nums.size(); i++){
            int temp = nums[i];
            int rev = 0;
            bool check = false;
            while(temp > 0){
                rev = rev*10 + temp%10;
                temp /= 10;
            }
            for(int j : nums){
                if(j == rev){
                    check = true;
                    break;
                }
            }
            if(!check){
                return nums[i];
            }
        }
        return -1;
    }
};