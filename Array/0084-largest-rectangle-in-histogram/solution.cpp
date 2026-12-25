class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size(),mx = -1,mn = INT_MIN;
        vector<int> left(n),right(n);
        // for(int i:heights){
        //     mx = max(mx,i);
        //     mn = min(mn,i);
        // }
        stack<int> st;
        for(int i=0;i<n;i++) {
            while(!st.empty() && heights[st.top()] >= heights[i]) st.pop();
            left[i] = st.empty() ? 0 : st.top() + 1;
            st.push(i);
        }
        while(!st.empty()) st.pop();

        for(int i=n-1;i>=0;i--) {
            while(!st.empty() && heights[st.top()] >= heights[i]) st.pop();
            right[i] = st.empty() ? n-1 : st.top() - 1;
            st.push(i);
        }
        
        for(int i=0;i<n;i++){
            int temp = (right[i]-left[i]+1)*heights[i];
            mx = max(mx,temp);
        }
        return mx;
    }
};
