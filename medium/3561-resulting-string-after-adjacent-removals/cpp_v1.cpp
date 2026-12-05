// Pushed: 2026-12-05 14:49:56 UTC
// Difficulty: Medium
// Runtime: 60 ms
// Memory: 55.2 MB

class Solution {
public:
    string resultingString(string s) {
        string ans = "";

        for (char ch : s) {
            if (!ans.empty()) {
                int diff = abs(ans.back() - ch);

                if (diff == 1 || diff == 25) {
                    ans.pop_back();
                    continue;
                }
            }

            ans.push_back(ch);
        }

        return ans;
    }
};
