class Solution {
public:
    vector<int> countSmaller(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 0), idx(n), temp(n);

        for(int i = 0; i < n; i++)
            idx[i] = i;

        mergeSort(nums, idx, temp, ans, 0, n-1);

        return ans;
    }

    void mergeSort(vector<int>& nums, vector<int>& idx, vector<int>& temp,
                   vector<int>& ans, int l, int r) {
        if(l >= r) return;

        int m = (l+r)/2;

        mergeSort(nums, idx, temp, ans, l, m);
        mergeSort(nums, idx, temp, ans, m+1, r);

        int i = l, j = m+1, k = l, cnt = 0;

        while(i <= m && j <= r) {
            if(nums[idx[j]] < nums[idx[i]]) {
                temp[k++] = idx[j++];
                cnt++;
            }
            else {
                ans[idx[i]] += cnt;
                temp[k++] = idx[i++];
            }
        }

        while(i <= m) {
            ans[idx[i]] += cnt;
            temp[k++] = idx[i++];
        }

        while(j <= r)
            temp[k++] = idx[j++];

        for(int p = l; p <= r; p++)
            idx[p] = temp[p];
    }
};
