class Solution {
  public:
    int shortCycle(vector<vector<int>> &adj) {
      int n = adj.size();

      int ans = INT_MAX;
      // time -> O(V * (V+E))
      // space -> O(V)

      for (int i = 0; i < n; i++) {

        for (auto &it : adj[i]) {
          int v = it;
          int u = i;

          vector<int> dist(n, INT_MAX);
          queue<int> q;

          q.push(u);
          dist[u] = 0;

          // nbr
          while (!q.empty()) {
            int node = q.front();
            q.pop();

            for (auto &nbr : adj[node]) {

              if ((node == u && nbr == v) || (node == v || nbr == u)) {
                continue;
              }

              if (dist[nbr] == INT_MAX) {
                dist[nbr] = dist[node] + 1;
                q.push(nbr);
              }
            }
          }

          if (dist[v] != INT_MAX) {
            ans = min(ans, dist[v] + 1);
          }
        }
      }

      if (ans == INT_MAX)
        return -1;

      return ans;
    }
};
