class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> hm;
        int n = arr.size();
        for(int i=0;i<n;i++)
            hm[arr[i]]++;
        
        for(auto& a:arr){
            if(hm[a] == 1){
                k--;
                if(k == 0) return a;
            }
        }
        return "";
    }
};
