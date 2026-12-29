class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();
        int i=0;
        while(i < n){
            if(i+1 == nums[i]) i++;
            else if(nums[i]-1 >= 0 && nums[i]-1 < n && nums[nums[i]-1] != nums[i]){
                swap(nums[nums[i]-1],nums[i]);
            }
            else{
                i++;
            }
        }

        for(int i=0;i<n;i++){
            if(i+1 != nums[i]) return i+1;
        }

        return n+1;
    }
};