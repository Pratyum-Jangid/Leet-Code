class Solution {
public:

    void get_d(vector<int>& d,int p){
        while(p){
            d.push_back(p%10);
            p = p/10;
        }
    }
    
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int n = nums.size();
        int ans=0;
        for(int i=0;i<n;i++){
            vector<int> d;
            get_d(d,nums[i]);
            for(int j=0;j<d.size();j++){
                if(d[j] == digit) ans++;
            }
        }
        return ans;
    }
};
