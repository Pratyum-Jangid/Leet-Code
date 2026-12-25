class Solution {
public:
    int uniqueXorTriplets(vector<int>& nums) {
        // int c = 0;
        int n = nums.size();
        if(n <= 2) return n;
        
        int b = (log2(n)) + 1;
        return 1<<b;
    }
};
