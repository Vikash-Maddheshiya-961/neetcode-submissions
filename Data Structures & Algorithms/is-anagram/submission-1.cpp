class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> mp1(26,0);
        for(char& ch : s){
            mp1[ch-'a']++;
        }

        unordered_map<int,int> mp2;
        for(char& ch: t){
            mp2[ch-'a']++;
        }

        for(int i=0;i<26;i++){
            if(mp1[i] != mp2[i]) return false;
        }

        return true;
    }
};
