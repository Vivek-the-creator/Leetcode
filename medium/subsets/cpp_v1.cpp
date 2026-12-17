// Pushed: 2026-12-17 12:47:54 UTC
// Difficulty: Medium
// Runtime: 1 ms
// Memory: 10 MB

class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> result = {{}}; 
        for (int num : nums) {
            int currentSize = result.size();
            for (int i = 0; i < currentSize; ++i) {
                vector<int> subset = result[i];
                subset.push_back(num); 
                result.push_back(subset);
            }
        }

        return result;
    }
};