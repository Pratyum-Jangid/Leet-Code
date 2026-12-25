class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int n = arr.size(),p=0,t=1;
        // int mx = arr[n-1] + k,mn = k,mid;
        p = arr[0] - t;
        t = arr[0];
        k = k-p;
        if(k<=0) return arr[0]-1+k;
        for(int i=1;i<n;i++){
            p = arr[i] - t-1;
            t = arr[i];
            k = k-p;
            if(k<=0) return arr[i]-1+k;
        }
        return arr[n-1]+k;
    }
};
        // while(mn<=mx){
        //     mid = mn+(mx-mn)/2;

        // }

        // while(k){
        //     if(arr[i] != t) k--;
        //     else{
        //         t++;
        //         i++;
        //     }
        //     if(i == n) return arr[n-1]+k;
        // }
        // return t;
