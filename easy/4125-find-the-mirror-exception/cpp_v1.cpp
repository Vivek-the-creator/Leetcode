// Pushed: 2026-11-29 13:17:59 UTC
// Difficulty: Easy
// Runtime: 10 ms
// Memory: 34.9 MB

class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_map<int, int>mp;

        for(int i=0; i<nums.size(); i++){
            mp[nums[i]]++;
        }
        for(int i=0; i<nums.size(); i++){
            int temp = nums[i];
            int check = 0;
            while(temp>0){
                check *= 10;
                check += temp%10;
                temp = temp/10;
            }
            if(mp[check]<=0){
                return nums[i];
            }
        }
        return -1;
    }
};