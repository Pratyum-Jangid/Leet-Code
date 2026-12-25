class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int> st;
        unordered_map<int,int> hm;
        vector<int> result;
        reverse(nums2.begin(),nums2.end());
        for(int i:nums2){
            while(!st.empty() && st.top()<=i){
                st.pop();
            }
            if(st.empty()) hm[i] = -1;
            else hm[i] = st.top();
            st.push(i);
        }
        for (int num : nums1) {
            result.push_back(hm[num]);
        }
        return result;
    }
};
