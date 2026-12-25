class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n = nums.size();
        set<int> s;
        for(int val:nums){
            s.insert(val);
        }
        if(s.size() == nums.size()) return false;

        return true;
    }
};