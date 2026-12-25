class Solution {
public:
    int minCost(vector<int>& nums1, vector<int>& nums2) {

        int n = nums1.size();

        unordered_map<int,int> f1, f2;

        for(int x : nums1) f1[x]++;
        for(int x : nums2) f2[x]++;

        unordered_map<int,int> total;

        for(auto &p : f1) total[p.first] += p.second;
        for(auto &p : f2) total[p.first] += p.second;

        for(auto &p : total){
            if(p.second % 2) return -1;
        }

        long long ans = 0;

        for(auto &p : total){
            int x = p.first;
            int need = p.second / 2;

            if(f1[x] > need)
                ans += f1[x] - need;
        }

        return ans;
    }
};
