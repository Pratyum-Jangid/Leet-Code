class Solution {
public:
    void find(int i,vector<string>& result,string& s,vector<int> nums,vector<string> w){
        if(s.length() == nums.size()){
            result.push_back(s);
            return;
        }
        if(i == nums.size()) return;
        for(char c:w[nums[i]]){
            s += c;
            find(i+1,result,s,nums,w);
            s.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        vector<string> w = {"abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        int n = 0;
        vector<int> nums;
        for(char c:digits){
            n++;
            nums.push_back(c-'2');
        }
        vector<string> result;
        string s = "";
        find(0,result,s,nums,w);
        return result;
    }
};
