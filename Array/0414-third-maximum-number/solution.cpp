class Solution {
public:
    int thirdMax(vector<int>& nums) {
        int n=nums.size();
        long long a = LLONG_MIN,b = LLONG_MIN,c = LLONG_MIN;
        for(int i=0;i<n;i++){
            if(nums[i] > a){
                c = b;
                b = a;
                a = nums[i];
            }
            else if(nums[i]<a && nums[i]>b) {
                c = b;
                b = nums[i];
            }
            else if(nums[i]<b && nums[i]>c) c = nums[i];
        }
        return c==LLONG_MIN ? a:c;
    }
};
