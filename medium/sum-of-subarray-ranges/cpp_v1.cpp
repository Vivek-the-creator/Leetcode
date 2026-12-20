// Pushed: 2026-12-20 14:46:06 UTC
// Difficulty: Medium
// Runtime: 17 ms
// Memory: 13.9 MB

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long sum = 0;

        for (int i = 0; i < nums.size(); i++) {

            int mini = nums[i];
            int maxi = nums[i];

            for (int j = i; j < nums.size(); j++) {

                mini = min(mini, nums[j]);
                maxi = max(maxi, nums[j]);

                sum += maxi - mini;
            }
        }

        return sum;
    }
};