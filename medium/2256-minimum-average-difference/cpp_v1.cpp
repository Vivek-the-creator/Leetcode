// Pushed: 2026-12-08 03:52:16 UTC
// Difficulty: Medium
// Runtime: 4 ms
// Memory: 82.2 MB

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long avg1 = 0;
        long long avg2 = 0;
        long long sum2 = 0;
        long long ans;
        for(long long i=0; i<nums.size(); i++){
            sum2 += nums[i];
        }
        long long sum1 = 0;
        long long mini = INT_MAX;
        long long n = nums.size();
        for(long long i=0; i<nums.size(); i++){
            sum1 += nums[i];
            avg1 = sum1/(i+1);
            sum2 -= nums[i];
            avg2 = (i == n - 1) ? 0 : sum2 / (n - i - 1);
            long long diff = abs(avg1 - avg2);
            if(diff < mini){
                mini = diff;
                ans = i;
            }
        }
        return ans;
    }
};