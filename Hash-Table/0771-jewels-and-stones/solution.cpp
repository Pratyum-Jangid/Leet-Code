class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_map<char, bool>hm;
        for(char c:jewels) hm[c] = true;
        int counter = 0;
        for(char c:stones) if(hm.contains(c)) counter++; 
        return counter;
        
    }
};
