// Pushed: 2026-12-13 17:40:00 UTC
// Difficulty: Easy
// Runtime: 0 ms
// Memory: 8.2 MB

class Solution {
public:
    string replaceDigits(string s) {
        for(int i = 1; i < s.size(); i += 2) {
            s[i] = s[i-1] + (s[i] - '0');
        }

        return s;
    }
};