class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        // find the smallest string and it's index
        string ans = "";
        for(int i=0;i<strs[0].length();i++){
            for(string& s:strs){
                if(i >= s.length() || s[i] != strs[0][i]){
                    return ans;
                }
            }
            ans += strs[0][i];
        }
        return ans;
    }
};