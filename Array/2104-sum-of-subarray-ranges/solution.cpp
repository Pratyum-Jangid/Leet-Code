class Solution {
public:

    long long sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();

        vector<int> left(n), right(n);
        stack<pair<int,int>> st;

        for (int i = 0; i < n; i++) {
            int count = 1;
            while (!st.empty() && st.top().first > arr[i]) {
                count += st.top().second;
                st.pop();
            }
            st.push({arr[i], count});
            left[i] = count;
        }

        while (!st.empty()) st.pop();

        for (int i = n - 1; i >= 0; i--) {
            int count = 1;
            while (!st.empty() && st.top().first >= arr[i]) {
                count += st.top().second;
                st.pop();
            }
            st.push({arr[i], count});
            right[i] = count;
        }

        long long ans = 0;
        for (int i = 0; i < n; i++) {
            ans = (ans + (long long)arr[i] * left[i] * right[i]);
        }

        return ans;
    }

    long long sumSubarrayMaxs(vector<int>& arr){
        int n = arr.size();

        vector<int> left(n), right(n);
        stack<pair<int,int>> st;

        for (int i = 0; i < n; i++) {
            int count = 1;
            while (!st.empty() && st.top().first < arr[i]) {
                count += st.top().second;
                st.pop();
            }
            st.push({arr[i], count});
            left[i] = count;
        }

        while (!st.empty()) st.pop();

        for (int i = n - 1; i >= 0; i--) {
            int count = 1;
            while (!st.empty() && st.top().first <= arr[i]) {
                count += st.top().second;
                st.pop();
            }
            st.push({arr[i], count});
            right[i] = count;
        }

        long long ans = 0;
        for (int i = 0; i < n; i++) {
            ans = (ans + (long long)arr[i] * left[i] * right[i]);
        }

        return ans;
    }

    long long subArrayRanges(vector<int>& nums) {
        long long mn = sumSubarrayMins(nums);
        long long mx = sumSubarrayMaxs(nums);
        return mx-mn;
    }
};
