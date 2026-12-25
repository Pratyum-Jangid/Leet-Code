class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();
        int i = 1, j = 0;
        for(int x:weights){
            i = max(i,x);
            j += x;
        }
        int mid,result;
        while(i<=j){
            mid = i+(j-i)/2;

            int sum=0,k=1;
            for(int x:weights){
                if(sum+x <= mid){
                    sum += x;
                }
                else{
                    k++;
                    sum = x;
                }
            }
            if(days >= k){
                result = mid;
                j = mid-1;
            }
            else i = mid+1;
        }
        return result;
    }
};
