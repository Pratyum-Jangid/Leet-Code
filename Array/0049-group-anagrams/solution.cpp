class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<string> st;
        vector<vector<string>> result;
        unordered_map<string, vector<string>> hm;
        for(int i=0;i<strs.size();i++){
            st.push_back(strs[i]);
            sort(st[i].begin(), st[i].end());
        }
        for(int i=0;i<strs.size();i++){
            hm[st[i]].push_back(strs[i]);
        }
        for(auto& v:hm){
            result.push_back(v.second);
        }
        return result;
    }
};
