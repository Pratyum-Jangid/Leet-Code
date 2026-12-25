class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        vector<string> result;
        unordered_map<string, int> hm;
        for(int i=0;i<list1.size();i++){
            hm[list1[i]] = i;
        }

        int mn = INT_MAX;
        for(int i=0;i<list2.size();i++){
            if(hm.find(list2[i]) != hm.end()){
                int sum = i+hm[list2[i]];
                if(sum<mn){
                    mn = sum;
                    result.clear();
                    result.push_back(list2[i]);
                }
                else if(sum == mn) result.push_back(list2[i]);
            }
        }
        return result;
    }
};
