// Pushed: 2026-12-31 16:55:12 UTC
// Difficulty: Easy
// Runtime: 0 ms
// Memory: 99.1 MB

class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int a = edges[0][0];
        int b = edges[0][1];
        if(a == edges[1][0] || a == edges[1][1]){
            return a;
        }        
        return b;
    }
};