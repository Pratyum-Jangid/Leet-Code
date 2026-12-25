void sort(int arr[], int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j+1]) {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}
int maxSum(int* nums, int numsSize) {
    sort(nums,numsSize);
    int a,res[numsSize],count=0,j=1;
    res[0] = nums[0];
    for(int i =1;i<numsSize;i++){
        if(nums[i]!=nums[i-1]){
            count = 0;
        }
        else{
            count = 1;
        }
        if(count == 0){
            res[j] = nums[i];
            j++;
        }
        // count = 0;
    }
    int sum = 0;
    if(res[j-1]<0){
        return res[j-1];
    }
    for (int i = 0; i < j; i++) {
        if (res[i] > 0) {
            sum += res[i];
        }
    }
    return sum;
}
