class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        int i,j;
        i = j = 0;
        int cnt = 0;
        while(i < n){
            if(nums[i] == val){
                i++;
            }
            else{
                cnt++;
                swap(nums[i],nums[j]);
                j++;
                i++;
            }
        }
        return cnt;
    }
};