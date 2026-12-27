class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_str = "";
        for(string& s : strs){
            int len = s.length();
            encoded_str += to_string(len) + "#" + s;
        }
        cout << encoded_str;
        return encoded_str;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        int n = s.length();
        int i=0;
        while(i < n){
            string temp = "";
            while(s[i] != '#'){
                temp += s[i];
                i++;
            }
            i++;
            int len = stoi(temp);
            ans.push_back(s.substr(i,len));
            i += len;
        }
        return ans;
    }
};
