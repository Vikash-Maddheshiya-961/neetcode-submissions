class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>> res;

        for(int i=0; i<n-3; i++){
            if(i > 0 && nums[i] == nums[i-1]) continue;

            for(int j=i+1; j<n-2; j++){
                if(j > i+1 && nums[j] == nums[j-1]) continue;

                unordered_set<long long> s;
                for(int k=j+1; k<n; k++){
                    long long needed = (long long)target - nums[i] - nums[j] - nums[k];
                    if(s.count(needed)){
                        res.push_back({nums[i],nums[j],(int)needed,nums[k]});

                        while(k+1 < n && nums[k] == nums[k+1]) k++;
                    }
                    s.insert(nums[k]);
                }
            }
        }
        return res;
    }
};