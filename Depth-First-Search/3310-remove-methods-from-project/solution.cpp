class Solution {
public:
    void dfs(int node, vector<vector<int>>& graph, vector<bool>& sus) {
        sus[node] = true;

        for (int nei : graph[node]) {
            if (!sus[nei]) {
                dfs(nei, graph, sus);
            }
        }
    }

    vector<int> remainingMethods(int n, int k, vector<vector<int>>& invocations) {
        vector<vector<int>> graph(n);
        for (auto &e : invocations) {
            graph[e[0]].push_back(e[1]);
        }

        vector<bool> sus(n, false);
        dfs(k, graph, sus);

        for (auto &e : invocations) {
            int u = e[0];
            int v = e[1];

            if (!sus[u] && sus[v]) {
                vector<int> ans;
                for (int i = 0; i < n; i++)
                    ans.push_back(i);
                return ans;
            }
        }

        vector<int> ans;
        for (int i = 0; i < n; i++) {
            if (!sus[i])
                ans.push_back(i);
        }
        return ans;
    }
};
