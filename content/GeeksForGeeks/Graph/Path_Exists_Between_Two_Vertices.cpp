class Solution {
  public:
    bool checkPath(vector<vector<int>> &adj, int u, int v) {
      vector<bool> visited(adj.size(), false);

      queue<int> q;

      // O(v+e)
      // sapce -> O(V)

      q.push(u);
      visited[u] = true;

      while (!q.empty()) {
        int node = q.front();
        q.pop();

        if (node == v)
          return true;

        for (auto &nbr : adj[node]) {
          if (!visited[nbr]) {
            visited[nbr] = true;
            q.push(nbr);
          }
        }
      }

      return false;
    }
};
