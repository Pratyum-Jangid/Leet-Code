int countHillValley(int* nums, int numsSize) {
    int l,r,v=0,h=0;
    for(int i=1;i<numsSize-1;i++){
        if(nums[i]==nums[i-1]){
            continue;
        }
        l = 0;
        r = 0;
        for(int j=i-1;j>=0;j--){
            if(nums[i]!=nums[j]){
                l = nums[j];
                break;
            }
        }
        for(int j=i;j<numsSize;j++){
            if(nums[i]!=nums[j]){
                r = nums[j];
                break;
            }
        }
        if(l!=0&&r!=0&&nums[i]>l&&nums[i]>r){
            h++;
        }
        if(l!=0&&r!=0&&nums[i]<l&&nums[i]<r){
            v++;
        }
    }
    return v+h;
}
