class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int target) {
        int n = arr.size();
        vector<pair<int,int>> nums(n);
        for(int i=0;i<n;i++){
            nums[i] = {arr[i],i};
        }
        sort(nums.begin(),nums.end());

        int i = 0;
        int j = n-1;

        vector<int> ans;
        while(i < j){
            int sum = nums[i].first + nums[j].first;
            if(sum == target){
                ans = {nums[i].second,nums[j].second};
                break;
            }
            else if(sum < target){
                i++;
            }
            else{
                j--;
            }
        }

        sort(ans.begin(),ans.end());
        return ans;
    }
};
