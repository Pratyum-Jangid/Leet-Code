class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int n = arr.size();
        if(n<3) return 0;
        int i=0,j=0;
        int result = 0;
        while(i<n && j<n){
            bool inc=false, dec=false;
            j = i;
            while(j+1<n && arr[j+1]>arr[j]) {
                j++;
                inc = true;
            }
            if(j != n-1 && arr[j+1] == arr[j]){
                i++;
                continue;
            }
            while(j+1<n && arr[j+1]<arr[j]) {
                j++;
                dec = true;
            }
            if(inc && dec){
                result = max(result, j-i+1); 
                i = j;
            }
            else i++;
        }
        return result;
    }
};
