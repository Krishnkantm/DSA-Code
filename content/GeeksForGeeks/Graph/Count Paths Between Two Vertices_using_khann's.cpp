class Solution {
  public:
    int mod = 1e9 + 7;
    int countPaths(vector<vector<int>> &adj, int u, int v) {
      int n = adj.size();

      vector<int> indegree(n, 0);

      for (int i = 0; i < n; i++) {
        int node = i;

        for (auto nbr : adj[node]) {
          indegree[nbr]++;
        }
      }

      // time -> O(V + e) + O(V) + O(V) + O(V)=> O(v+e)
      // space -> O(v) + O(v) +O(v)+O(v)=> O(V)
      queue<int> q;

      for (int i = 0; i < n; i++) {
        if (indegree[i] == 0) {
          q.push(i);
        }
      }

      vector<int> topo_order;

      while (!q.empty()) {
        int node = q.front();
        q.pop();

        topo_order.push_back(node);

        for (auto &nbr : adj[node]) {
          indegree[nbr]--;

          if (indegree[nbr] == 0) {
            q.push(nbr);
          }
        }
      }

      vector<int> dp(n, 0);

      // base u == v
      dp[v] = 1;

      for (int i = topo_order.size() - 1; i >= 0; i--) {
        int node = topo_order[i];

        if (node == v)
          continue;

        for (auto &nbr : adj[node]) {
          dp[node] = (dp[node] + dp[nbr]) % mod;
        }
      }

      return dp[u] % mod;
    }
};
