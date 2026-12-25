class Solution {
public:
    void find(int i,int sum,vector<vector<int>>& r,int n,int k,vector<int>& t){

        if(sum == n && t.size() == k){
            r.push_back(t);
            return;
        }

        if(i == 10) return;
        if(t.size() > k) return;
        if(sum > n) return;

        t.push_back(i);
        find(i+1,sum+i,r,n,k,t);
        t.pop_back();

        find(i+1,sum,r,n,k,t);
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> result;
        vector<int> t;
        find(1,0,result,n,k,t);
        return result;
    }
};
