class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        vector<int> result, hm(n+1);
        for(int i:nums) hm[i]++;
            for(int i=1;i<=n;i++){
            if(hm[i] == 0) result.push_back(i);
        }
        return result;
    }
};
