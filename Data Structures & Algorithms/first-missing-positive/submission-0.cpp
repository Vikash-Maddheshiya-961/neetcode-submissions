class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        unordered_set<int> s;
        for(int& val:nums){
            if(val > 0){
                s.insert(val);
            }
        }
        int i=1;
        while(s.count(i) != 0){
            i++;
        }
        return i;
    }
};