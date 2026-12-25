class Solution {
public:

    int mergesort(vector<int>& arr,int l,int r,int mid){
        int c=0;
        int j = mid + 1;

        for(int i = l; i <= mid; i++) {
            while(j <= r && arr[i] > 2LL * arr[j])
                j++;

            c += j - (mid + 1);
        }
        int i=l;
        j=mid+1;
        vector<int> temp;
        while(i<=mid && j<=r){
            if(arr[i]<arr[j]){
                temp.push_back(arr[i]);
                i++;
            }
            else{
                temp.push_back(arr[j]);
                j++;
            }
        }
        while(i<=mid){
            temp.push_back(arr[i]);
            i++;
        }
        while(j<=r){
            temp.push_back(arr[j]);
            j++;
        }
        for(int i = l; i <= r; i++)
        arr[i] = temp[i - l];
        return c;
    }

    int merge(vector<int>& arr,int l,int r){
        if(l>=r) return 0;
        int c=0;

        int mid = l+(r-l)/2;
        c += merge(arr,l,mid);
        c += merge(arr,mid+1,r);
        c += mergesort(arr,l,r,mid);
        return c;
    }
    
    int reversePairs(vector<int>& nums) {
        return merge(nums,0,nums.size()-1);
    }
};
