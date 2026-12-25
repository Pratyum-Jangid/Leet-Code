class Solution {
public:
    
    #define MOD 1000000007
    int maxValue(vector<int>& nums1, vector<int>& nums0) {
       vector<pair<int,int>> nums;
        for(int i = 0;i < nums1.size(); i++){

            nums.push_back({nums1[i],nums0[i]});
        }
        sort(nums.begin(), nums.end(), [](pair<int,int> a, pair<int,int> b){
            if(a.second == 0 && b.second != 0) return false;

            if(a.second != 0 && b.second == 0) return true;
            if(a.first == b.first)
                return a.second > b.second;

            return a.first < b.first;
        });
        int ans = 0;
        int j = 1;
        for(int i = 0; i < nums.size(); i++){
            while(nums[i].second--) j = (j*2)%MOD;
            while(nums[i].first--){
                ans = (ans + j) % MOD;
                j = (j*2)%MOD;
            }
        }
        return ans;
    }
};
