class Solution {
public:
    bool find(vector<int>& arr, int i, vector<int>& visit){
        if(i < 0 || i >= arr.size()) return false;
        if(visit[i] == 1) return false;
        visit[i] = 1;
        if(arr[i] == 0) return true;
        if(find(arr, i+arr[i], visit)) return true;
        if(find(arr, i-arr[i], visit)) return true;
        return false;
    }

    bool canReach(vector<int>& arr, int start) {
        vector<int> v(arr.size());
        // v[0] = 1;
        return find(arr, start, v);
    }
};
