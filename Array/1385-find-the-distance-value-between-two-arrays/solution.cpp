class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        int n1 = arr1.size(), n2 = arr2.size();
        int result = 0;

        for(int i=0;i<n1;i++){
            int c = arr1[i];
            bool flag = false;
            for(int j=0;j<n2;j++){
                if(abs(c-arr2[j]) <= d) flag = true;
            }
            if(!flag) result++;
        }
        return result;
    }
};
