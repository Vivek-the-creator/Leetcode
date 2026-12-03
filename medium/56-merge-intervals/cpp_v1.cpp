// Pushed: 2026-12-03 03:44:08 UTC
// Difficulty: Medium
// Runtime: 4 ms
// Memory: 23.7 MB

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());

        vector<vector<int>> result;

        for (auto &interval : intervals) {

            if (result.empty() || result.back()[1] < interval[0]) {
                result.push_back(interval);
            }
            else {
                result.back()[1] = max(result.back()[1], interval[1]);
            }
        }

        return result;
    }
};