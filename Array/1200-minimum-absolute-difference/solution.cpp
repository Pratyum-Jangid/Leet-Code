class Solution {
public:

    int find(vector<int>& arr,int k,int m){
        int n = arr.size();
        for (int i = k + 1; i < n; i++){
            if(abs(arr[i]-arr[k]) == m) return i;
        }

        return 1000001;
    }

    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        int n = arr.size();
        std::sort(arr.begin(),arr.end());
        int m=INT_MAX;
        for(int i=1;i<n;i++){
            if(m>abs(arr[i]-arr[i-1])) m=abs(arr[i]-arr[i-1]);
        }
        vector<vector<int>> v;
        for (int i = 1; i < n; i++) {
            if (arr[i] - arr[i-1] == m) {
                v.push_back({arr[i-1], arr[i]});
            }
        }
        return v;
    }
};
