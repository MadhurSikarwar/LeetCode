class Solution {
public:
    void dfs(int node, vector<vector<int>>& adj, vector<int>& vis,
             int& nodeCount, int& edgeCount) {
        vis[node] = 1;
        nodeCount++;
        edgeCount += adj[node].size();
        for (auto it : adj[node]) {
            if (!vis[it]) {
                dfs(it, adj, vis, nodeCount, edgeCount);
            }
        }
    }
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for (auto it : edges) {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        int finalAns = 0;
        vector<int> vis(n, 0);
        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                // har naye component ke liye counts reset karne hai
                int nodeCount = 0;
                int edgeCount = 0;
                dfs(i, adj, vis, nodeCount, edgeCount);
                // complete graph mein edges = n*(n-1)/2
                // Apne edgeCount mein har edge do baar count hui hai
                // isliye dono sides se divide by 2 cancel kar diya
                if (edgeCount == nodeCount * (nodeCount - 1))
                    finalAns++;
            }
        }

        return finalAns;
    }
};