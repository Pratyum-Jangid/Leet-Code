class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> hm;
        // for(auto& e:edges){
        //     int u = e[0], v = e[1];
        //     hm[u]++;
        //     hm[v]++;
        // }
        // for(int i=0;i)

        // because length of edges is n-1

        int a = edges[0][0], b = edges[0][1]; 
        int c = edges[1][0], d = edges[1][1];

        if(a == c || a == d) return a;
        else return b;
    }
};
