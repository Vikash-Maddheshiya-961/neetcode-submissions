class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mp;
        int maxi = -1;
        int maxf = 0;
        for(int& val:nums){
            mp[val]++;
            if(maxf < mp[val]){
                maxf = mp[val];
                maxi = val;
            }
        }

        return maxi;
    }
};