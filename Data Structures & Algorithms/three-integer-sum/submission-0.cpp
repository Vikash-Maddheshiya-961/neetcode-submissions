class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>> res;

        for(int i=0;i<n-2;i++){
            if(nums[i] > 0) break;
            if(i > 0 && nums[i] == nums[i-1]) continue;

            unordered_set<int> s;
            for(int j=i+1;j<n;j++){
                int needed = -nums[i] - nums[j];
                if(s.count(needed)){
                    res.push_back({nums[i],needed,nums[j]});

                    while(j+1 < n && nums[j] == nums[j+1]) j++;
                }
                s.insert(nums[j]);
            }
        }

        return res;
    }
};
