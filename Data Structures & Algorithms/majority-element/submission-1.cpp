class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mp;
        for(int& val:nums){
            mp[val]++;
        }
        int maxi = -1;
        int maxf = 0;
        for(auto [val,freq]:mp){
            if(maxf < freq){
                maxi = val;
                maxf = freq;
            }
        }

        return maxi;
    }
};