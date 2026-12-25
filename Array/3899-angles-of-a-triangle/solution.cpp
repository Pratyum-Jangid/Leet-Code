class Solution {
public:
    vector<double> internalAngles(vector<int>& sides) {
        int m=0,sum=0,sum_2=0;
        double prod=1;
        for(int i=0;i<3;i++){
            m = max(m,sides[i]);
            sum += sides[i];
            sum_2 += sides[i]*sides[i];
            prod *= sides[i];
        }
        if(m>=sum-m) return {};
    

        vector<double> a;
        for(int i=0;i<3;i++){
            double angle = ((sum_2-(2*sides[i]*sides[i]))/(2*prod/sides[i]));
            angle = acos(angle) * 180.0 / 3.14159265358979;
            a.push_back(angle);
        }
        sort(a.begin(),a.end());
        return a;
    }
};
