int longestSubarray(int* nums, int numsSize) {
    int c=2;
    int max = 0;
    for (int i=2;i<numsSize;i++){
        if(nums[i-1]+nums[i-2] == nums[i]){
            c++;
        }
        else{
            if(max<c){
                max = c;
            }
            c = 2;
        }
    }
    if(max<c) max = c;
    return max;
}
