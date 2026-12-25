class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        int n = s.length();
        if(n<10) return {};
        vector<string> result;
        int chartobit[256];
        chartobit['A'] = 0;
        chartobit['T'] = 1;
        chartobit['G'] = 2;
        chartobit['C'] = 3;
        unordered_map<int,int> freq;
        int mask = 0xFFFFF;
        int curr = 0;
        for(int i=0;i<9;i++){
            curr = (curr<<2 | chartobit[s[i]]);
        }
        for(int i=9;i<n;i++){
            curr = ((curr<<2) | chartobit[s[i]]) & mask;

            freq[curr]++;
            if(freq[curr] == 2) result.push_back(s.substr(i-9,10));
        }
        return result;
    }
};
