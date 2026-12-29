
class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char, string> hm;
        unordered_map<string, char> rev;
        vector<string> words;

        stringstream ss(s);
        string word;

        while (ss >> word) {
            words.push_back(word);
        }

        if (pattern.length() != words.size())
            return false;

        for (int i = 0; i < pattern.length(); i++) {
            char ch = pattern[i];

            if (hm.find(ch) == hm.end()) {
                if (rev.find(words[i]) != rev.end())
                    return false;

                hm[ch] = words[i];
                rev[words[i]] = ch;
            }
            else if (hm[ch] != words[i]) {
                return false;
            }
        }

        return true;
    }
};
