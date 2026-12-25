class Solution {
public:
    int totalNumbers(vector<int>& digits) {
        vector<int> freq(10);
        for(int i:digits){
            freq[i]++;
        }
        int result=0;
        for(int i=100;i<=998;i+=2){
            int d1 = i%10;
            int d2 = (i/10)%10;
            int d3 = i/100;

            vector<int> temp(10);
            temp[d1]++;
            temp[d2]++;
            temp[d3]++;
            bool is = true;

            if(temp[d1] > freq[d1]) is = false;
            if(temp[d2] > freq[d2]) is = false;
            if(temp[d3] > freq[d3]) is = false;

            if(is) result++;
        }
        return result;
    }
};
