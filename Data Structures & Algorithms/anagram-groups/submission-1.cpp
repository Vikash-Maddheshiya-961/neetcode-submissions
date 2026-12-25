class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        unordered_map<string,vector<string>> mp;
        for(string& s:strs){
            vector<int> freq(26,0);
            for(char& ch:s){
                freq[ch-'a']++;
            }

            string key = "";
            for(int i=0;i<26;i++){
                key += (freq[i] + '0');
            }

            mp[key].push_back(s);
        }

        vector<vector<string>> res;
        for(auto& [key,grp] : mp){
            res.push_back(grp);
        }

        return res;
    }
};
