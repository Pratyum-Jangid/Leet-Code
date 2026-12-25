class Solution {
public:
    vector<string> twoEditWords(vector<string>& queries, vector<string>& dictionary) {
        vector<string> res;
        
        for (const string& q : queries) {
            for (const string& d : dictionary) {
                int diff = 0;
                for (int k = 0; k < q.size(); k++) {
                    if (q[k] != d[k]) diff++;
                    if (diff > 2) break;
                }
                
                if (diff <= 2) {
                    res.push_back(q);
                    break;
                }
            }
        }
        return res;
    }
};
