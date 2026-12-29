class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> s(nums.begin(),nums.end());
        int ans = 0;
        for(auto& val:s){
            if(s.find(val-1) != s.end()) continue;
            int streak = 0;
            int curr = val;
            while(s.find(curr) != s.end()){
                streak++;
                curr++;
            }
            ans = max(ans,streak);
        }
        return ans;
    }
};

