class Solution {
private:
    bool isdigit(char& c){
        if(c >= '0' && c <= '9') return true;
        return false;
    }
    bool isupper(char& c){
        if(c >= 'A' && c <= 'Z') return true;
        return false;
    }
    bool islower(char& c){
        if(c >= 'a' && c <= 'z') return true;
        return false;
    }
    bool isvalid(char& c){
        if(islower(c) || isupper(c) || isdigit(c)){
            return true;
        }
        return false;
    }
    bool isSame(char& c1,char& c2){
        if(c1 == c2){
            return true;
        }

        if(isdigit(c1) || isdigit(c2)){
            return false;
        }
        
        int d1 = 0;
        if(isupper(c1)) d1 = c1 - 'A';
        else d1 = c1 - 'a';

        int d2 = 0;
        if(isupper(c2)) d2 = c2 - 'A';
        else d2 = c2 - 'a';

        if(d1 == d2) return true;

        return false;
    }
public:
    bool isPalindrome(string s) {
        int n = s.length();
        int i=0,j=n-1;
        while(i < j){
            if(isvalid(s[i]) == false){
                i++;
                continue;
            }
            if(isvalid(s[j]) == false){
                j--;
                continue;
            }
            if(isSame(s[i],s[j]) == false){
                return false;
            }
            i++;
            j--;
        }

        return true;
    }
};
