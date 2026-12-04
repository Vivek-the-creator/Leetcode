// Pushed: 2026-12-04 16:11:47 UTC
// Difficulty: Easy
// Runtime: 1 ms
// Memory: 8.8 MB

class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        for(int i=0;i<=n/2;i++){
            if(s[i]==s[n-i-1]){
                return i;
            }
        }
        return -1;
    }
};