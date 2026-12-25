class Solution {
public:
    int elevatorRequests(int n, vector<int>& requests) {
        int res=0,c=0;
        for(int i=0;i<requests.size();i++){
            res += abs(c-requests[i]);
            c = requests[i];
        }
        return res;
    }
};
