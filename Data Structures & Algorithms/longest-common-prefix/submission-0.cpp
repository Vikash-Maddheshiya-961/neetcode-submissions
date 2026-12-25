class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        // find the smallest string and it's index
        int n = strs.size();
        string sstr(201,'$');
        int ssidx = -1;
        for(int i=0;i<n;i++){
            string& s = strs[i];
            if(sstr.length() > s.length()){
                sstr = s;
                ssidx = i;
            }
        }
        
        int sslen = sstr.length();
        string ans = "";
        for(int i=0;i<sslen;i++){
            bool flag = true;
            for(string& s:strs){
                if(s[i] != sstr[i]){
                    flag = false;
                    break;
                }
            }
            if(flag == true) ans += sstr[i];
            else break;
        }
        return ans;
    }
};