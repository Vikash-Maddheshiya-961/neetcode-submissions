class Solution {
private:
    int partition(vector<int>& nums,int lo,int hi,vector<int>& temp){
        int pivotidx = lo + (hi-lo)/2;
        int pivot = nums[lo + (hi-lo)/2];
        int k = lo;
        for(int i=lo;i<=hi;i++){
            if(i == pivotidx) continue;
            if(nums[i] <= pivot){
                temp[k++] = nums[i];
            }
        }
        pivotidx = k;
        temp[k++] = pivot;
        for(int i=lo;i<=hi;i++){
            if(nums[i] > pivot){
                temp[k++] = nums[i];
            }
        }

        for(int idx = lo;idx <= hi;idx++){
            nums[idx] = temp[idx];
        }
        return pivotidx;
    }
    void quicksort(vector<int>& nums,int lo,int hi,vector<int>& temp){
        if(lo >= hi) return;

        int pivotidx = partition(nums,lo,hi,temp);
        quicksort(nums,lo,pivotidx-1,temp);
        quicksort(nums,pivotidx+1,hi,temp);
        return;
    }
public:
    vector<int> sortArray(vector<int>& nums) {
        // quicksort
        int n = nums.size();
        vector<int> temp(n);
        quicksort(nums,0,n-1,temp);
        return nums;
    }
};