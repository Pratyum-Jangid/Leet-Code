class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        int n = nums.size();
        vector<int> result;
        int c=0;
        for(int i=0;i<n;i++){
            if(nums[i] == pivot) c++;
            else if(nums[i]<pivot) result.push_back(nums[i]);
        }
        while(c--) result.push_back(pivot);
        for(int i=0;i<n;i++){
            if(nums[i]>pivot) result.push_back(nums[i]);
        }
        return result;
    }
};
