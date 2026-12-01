// Pushed: 2026-12-01 03:45:42 UTC
// Difficulty: Medium
// Runtime: 6 ms
// Memory: 17.2 MB

class Solution {
public:
    string largestNumber(vector<int>& nums) {
        vector<string> str;
        for(int i : nums){
            str.push_back(to_string(i));
        }
        sort(str.begin(), str.end(), [](const string& a, const string& b){
            return a+b > b+a;
        });
        if(str[0] == "0"){
            return  "0";
        }
        string ans = "";
        for(string s : str){
            ans += s;
        }
        return ans;
    }
};