class Solution {
private:
    bool isPalindrome(string& s,int i,int j){
        while(i < j){
            if(s[i]!=s[j]) return false;
            i++;
            j--;
        }
        return true;
    }
public:
    bool validPalindrome(string s) {
        int n = s.length();
        int i=0,j=n-1;
        while(i<j){
            if(s[i] != s[j]){
                if(isPalindrome(s,i+1,j) || isPalindrome(s,i,j-1)){
                    return true;
                }
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};