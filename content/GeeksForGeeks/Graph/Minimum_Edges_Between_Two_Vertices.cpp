class Solution {
  public:
    int minEdges(vector<vector<int>> &adj, int u, int v) {
      vector<bool> visited(adj.size(), false);

      queue<pair<int, int>> q;

      q.push({u, 0});
      visited[u] = true;

      // time -> O(V + e)
      // space -> O(v)

      while (!q.empty()) {
        pair<int, int> p = q.front();
        q.pop();

        int node = p.first;
        int edges = p.second;

        if (node == v) {
          return edges;
        }

        for (auto &nbr : adj[node]) {
          if (!visited[nbr]) {
            q.push({nbr, edges + 1});
            visited[nbr] = true;
          }
        }
      }

      return -1;
    }
};
