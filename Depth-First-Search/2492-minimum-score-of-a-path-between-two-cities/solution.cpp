class Solution {
public:
    void dfs(int node, vector<vector<pair<int,int>>> &adj, vector<int> &vis){
        vis[node] = 1;

        for(auto &it : adj[node]){
            if(!vis[it.first]){
                dfs(it.first, adj, vis);
            }
        }
    }

    int minScore(int n, vector<vector<int>>& roads) {
        vector<vector<pair<int,int>>> adj(n + 1);

        for(auto &r : roads){
            adj[r[0]].push_back({r[1], r[2]});
            adj[r[1]].push_back({r[0], r[2]});
        }

        vector<int> vis(n + 1, 0);
        dfs(1, adj, vis);

        int ans = INT_MAX;

        for(auto &r : roads){
            if(vis[r[0]] && vis[r[1]]){
                ans = min(ans, r[2]);
            }
        }

        return ans;
    }
};
