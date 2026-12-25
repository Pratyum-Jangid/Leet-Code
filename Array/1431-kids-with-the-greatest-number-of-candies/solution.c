/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
bool* kidsWithCandies(int* candies, int candiesSize, int extraCandies, int* returnSize) {
    int greatest = 0;
    for(int i=0;i<candiesSize;i++){
        if(candies[i]>greatest){
            greatest = candies[i];
        }
    }
    *returnSize = candiesSize;
    bool* result = malloc(sizeof(bool)*candiesSize);
    for (int i=0;i<candiesSize;i++){
        if(candies[i]+extraCandies >= greatest){
            result[i] = true;
        }
        else{
            result[i] = false;
        }
    }
    return result;
}
