class Solution {
public:
    vector<int> resultArray(vector<int>& nums) {
        vector<int> arr1,arr2;
        arr1.push_back(nums[0]);
        arr2.push_back(nums[1]);
        int n = nums.size()-2;
        int i=0,j=0,k=2;
        while(n--){
            if(arr1[i] > arr2[j]){
                arr1.push_back(nums[k]);
                i++;
            }
            else{
                arr2.push_back(nums[k]);
                j++;
            }
            k++;
        }
        for(int i:arr2){
            arr1.push_back(i);
        }
        return arr1;
    }
};
