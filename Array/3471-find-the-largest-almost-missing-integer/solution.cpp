class Solution {
public:
    int largestInteger(vector<int>& nums, int k) {
        int n = nums.size();
        if(k == n){
            int mx = -1;
            for(int i=0;i<n;i++){
                mx = max(mx,nums[i]);
            }
            return mx;
        }
        if (k == 1) {
            unordered_map<int, int> freq;

            for (int x : nums) {
                freq[x]++;
            }

            int ans = -1;

            for (int x : nums) {
                if (freq[x] == 1) {
                    ans = max(ans, x);
                }
            }

            return ans;
        }
        else{
            int t1=max(nums[0],nums[n-1]), t2=min(nums[0],nums[n-1]);
            int c1 = 0, c2 = 0;
            for(int i=0;i<n;i++){
                if(nums[i] == t1) c1++;
                if(nums[i] == t2) c2++;
            }
            if(c1 == 1) return t1;
            if(c2 == 1) return t2;
        }
        return -1;
    }
};
