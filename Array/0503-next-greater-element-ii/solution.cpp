class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        stack<int> st;
        vector<int> result(n,-1);
        for(int i = 2*n-1;i>=0;i--){
            int c = nums[i%n];
            while(!st.empty() && st.top()<=c){
                st.pop();
            }
            if (i < n)  
                if (!st.empty()) result[i] = st.top();
            st.push(c);
        }
        return result;
    }
};
