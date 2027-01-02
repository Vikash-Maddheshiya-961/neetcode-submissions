class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int len1 = word1.length();
        int len2 = word2.length();

        string ans = "";
        int i=0,j=0;
        while(i < len1 && j < len2){
            if((i+j) % 2 == 0){
                ans += word1[i++];
            }
            else{
                ans += word2[j++];
            }
        }

        while(i < len1){
            ans += word1[i++];
        }

        while(j < len2){
            ans += word2[j++];
        }

        return ans;
    }
};