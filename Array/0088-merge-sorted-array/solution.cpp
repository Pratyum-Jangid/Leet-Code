class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        // int i=m-1,j=m+n-1,k=n-1;
        // while(j>=0){
        //     if(nums1[i]>=nums2[k]){
        //         nums1[j]=nums1[i];
        //         i--;
        //     }
        //     else if(nums1[i]<nums2[k]){
        //         nums1[j]=nums2[k];
        //         k--;
        //     }
        //     j--;
        // }
        for(int i=0;i<n;i++){
            nums1[i+m] = nums2[i];
        }
        sort(nums1.begin(),nums1.end());
    }
};
