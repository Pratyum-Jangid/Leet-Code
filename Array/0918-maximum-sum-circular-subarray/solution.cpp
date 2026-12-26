class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int c = 0, m = INT_MIN;
        int c_ = 0, m_ = INT_MAX;
        int t=0;
        for(int i:nums){
            c = max(i, c+i);
            m = max(c, m);

            c_ = min(i, c_+i);
            m_ = min(c_, m_);

            t+=i;
        }
        if(m<0) return m;
        return max(m, t-m_);
    }
};
