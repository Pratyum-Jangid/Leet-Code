/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int pre[numsSize], post[numsSize];
    int* answer = (int*)malloc(numsSize * sizeof(int));
    for(int i=0;i<numsSize;i++){
        if(i==0){
            pre[i] = nums[i];
        }
        else
            pre[i] = pre[i-1]*nums[i];
    }
    for(int i=numsSize-1;i>=0;i--){
        if(i==numsSize-1){
            post[i] = nums[i];
        }
        else
            post[i] = post[i+1]*nums[i];
    }
    for(int i=0;i<numsSize;i++){
        if(i==0){
            answer[i] = post[i+1];
        }
        else if(i == numsSize-1){
            answer[i] =  pre[i-1];
        }
        else{
            answer[i] = pre[i-1]*post[i+1];
        }
    }
    // for (int t =0;t<numsSize;t++){
    //     printf("%d ",answer[t]);
    // }
    *returnSize = numsSize;
    return answer;
}
