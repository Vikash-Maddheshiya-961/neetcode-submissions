class Solution {
private:
    void merge(vector<int>& nums,int lo,int mid,int hi,vector<int>& temp){
        int i = lo;
        int j = mid+1;
        int k = lo;
        while(i <= mid && j <= hi){
            if(nums[i] <= nums[j]){
                temp[k] = nums[i];
                i++;
            }else{
                temp[k] = nums[j];
                j++;
            }
            k++;
        }

        while(i <= mid){
            temp[k] = nums[i];
            i++;
            k++;
        }

        while(j <= hi){
            temp[k]  = nums[j];
            j++;
            k++;
        }

        for(int idx=lo;idx<=hi;idx++){
            nums[idx] = temp[idx];
        }

        return;
    }
    void mergesort(vector<int>& nums,int lo,int hi,vector<int>& temp){
        if(lo >= hi) return;

        int mid = lo + (hi-lo) / 2;
        mergesort(nums,lo,mid,temp);
        mergesort(nums,mid+1,hi,temp);
        merge(nums,lo,mid,hi,temp);
        return;
    }
public:
    vector<int> sortArray(vector<int>& nums) {
        // merge sort;
        int n = nums.size();
        vector<int> temp(n);
        mergesort(nums,0,n-1,temp);
        return nums;
    }
};