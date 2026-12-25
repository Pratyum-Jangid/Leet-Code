class Solution {
public:

    bool bs(vector<int> arr,int k){
        int l = 0, r = arr.size()-1;
        while(l<=r){
            int mid = l+(r-l)/2;
            if(arr[mid] == k) return true;
            else if(arr[mid] > k) r = mid-1;
            else l = mid+1;
        }
        return false;
    }

    int missingMultiple(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int num = k;
        while(true){
            if(!bs(nums,num)) return num;
            num += k;
        }
    }
};
