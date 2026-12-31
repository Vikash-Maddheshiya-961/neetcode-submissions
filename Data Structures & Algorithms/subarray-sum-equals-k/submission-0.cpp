class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        mp[0] = 1;
        int sum = 0;
        int res = 0;
        for(int& val:nums){
            sum += val;
            int presum = sum - k;
            if(mp.count(presum)){
                res += mp[presum];
            }
            mp[sum]++;
        }
        return res;
    }
};