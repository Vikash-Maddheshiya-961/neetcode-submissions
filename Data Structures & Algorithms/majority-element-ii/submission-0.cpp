class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mp;
        for(int& val:nums){
            mp[val]++;
        }
        vector<int> ans;
        for(auto& [val,freq]:mp){
            if(freq > n/3) ans.push_back(val);
        }
        return ans;
    }
};