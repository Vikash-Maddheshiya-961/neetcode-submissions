class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> s;
        for(int& val:nums){
            s.insert(val);
        }
        vector<int> arr;
        for(auto val:s){
            arr.push_back(val);
        }
        sort(arr.begin(),arr.end());
        int ans = 0;
        int curr_len = 0;
        for(int i=0;i<arr.size();i++){
            if(i == 0){
                curr_len = 1;
                ans = 1;
                continue;
            }
            if(arr[i] == (arr[i-1]+1)){
                curr_len++;
                ans = max(ans,curr_len);
            }
            else{
                curr_len = 1;
            }
        }
        return ans;
    }
};
