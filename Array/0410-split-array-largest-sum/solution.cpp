class Solution {
public:

    int check(vector<int> nums, int l){
        int sum = 0,k=1;
        for(int i=0;i<nums.size();i++){
            if(sum + nums[i] <= l) sum += nums[i];
            else{
                k++;
                sum = nums[i];
            }
        }
        return k;
    }

    int splitArray(vector<int>& nums, int k) {
        int i = *max_element(nums.begin(),nums.end());
        int j = accumulate(nums.begin(),nums.end(),0);
        int result;

        while(i<=j){
            int mid = i+(j-i)/2;
            if(check(nums,mid) > k){
                i = mid+1;
            }
            else{
                j = mid-1;
                result = mid;
            }
        }
        return result;
    }
};
