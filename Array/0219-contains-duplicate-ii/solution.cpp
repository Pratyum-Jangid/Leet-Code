class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,int> hm;
        if(k>n-1){
            for(int i=0;i<n;i++){
                hm[nums[i]]++;
                if(hm[nums[i]] == 2) return true;
            }
            return false;
        }
        for(int i=0;i<=k;i++){
            hm[nums[i]]++;
            if(hm[nums[i]] == 2) return true;
        }
        for(int i=k+1;i<n;i++){
            hm[nums[i-k-1]]--;
            hm[nums[i]]++;
            if(hm[nums[i]] == 2) return true;
        }
        return false;
    }
};
