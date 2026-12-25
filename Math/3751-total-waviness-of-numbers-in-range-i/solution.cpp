class Solution {
public:
    int totalWaviness(int num1, int num2) {
        if (num2<100) return 0;
        if (num1<100) num1= 100;
        int result = 0;

        for(int i=num1;i<=num2;i++){
            vector<int> r;
            int x = i;
            while(x){
                r.push_back(x%10);
                x = x/10;
            }
            for(int j = 1;j<r.size()-1;j++){
                if(r[j]>r[j-1] && r[j]>r[j+1]) result++;
                else if(r[j]<r[j-1] && r[j]<r[j+1]) result++;
            }
        }
        return result;
    }
};
