class Solution {
public:

    int area(vector<int>& h){
        stack<int> st;
        int maxArea = 0;
        h.push_back(0);
        for (int i = 0; i < h.size(); i++) {
            while (!st.empty() && h[i] < h[st.top()]) {
                int height = h[st.top()];
                st.pop();
                int width = st.empty() ? i : i - st.top() - 1;
                maxArea = max(maxArea, height * width);
            }
            st.push(i);
        }
        return maxArea;
    }

    int maximalRectangle(vector<vector<char>>& matrix) {
        int m=matrix.size(), n=matrix[0].size();
        vector<int> arr(n,0);
        int mx = 0;

        for(auto& r:matrix){
            for(int i=0;i<n;i++){
                if(r[i] == '1') arr[i]++;
                else arr[i] = 0;
            }
            mx = max(mx,area(arr));
        }
        return mx;
    }
};
