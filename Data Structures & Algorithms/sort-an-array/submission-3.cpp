class Solution {
private:
    void merge(vector<int>& nums,int lo,int mid,int hi){
        vector<int> temp;
        int i = lo;
        int j = mid+1;

        while(i <= mid && j <= hi){
            if(nums[i] < nums[j]){
                temp.push_back(nums[i]);
                i++;
            }else{
                temp.push_back(nums[j]);
                j++;
            }
        }

        while(i <= mid){
            temp.push_back(nums[i]);
            i++;
        }

        while(j <= hi){
            temp.push_back(nums[j]);
            j++;
        }

        i = 0;
        for(int k=lo;k<=hi;k++){
            nums[k] = temp[i++];
        }

        return;
    }
    void mergesort(vector<int>& nums,int lo,int hi){
        if(lo >= hi) return;

        int mid = lo + (hi-lo) / 2;
        mergesort(nums,lo,mid);
        mergesort(nums,mid+1,hi);
        merge(nums,lo,mid,hi);
        return;
    }
public:
    vector<int> sortArray(vector<int>& nums) {
        // merge sort;
        int n = nums.size();
        mergesort(nums,0,n-1);
        return nums;
    }
};