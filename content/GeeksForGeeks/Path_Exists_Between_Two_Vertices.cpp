class Solution {
  public:
    bool checkPath(vector<vector<int>> &adj, int u, int v) {
      vector<bool> visited(adj.size(), false);

      // time -> v + e
      // space -> v

      queue<int> q;
      q.push(u);
      visited[u] = true;

      while (!q.empty()) {
        int node = q.front();
        q.pop();

        if (node == v) {
          return true;
        }

        for (auto &nbr : adj[node]) {

          if (!visited[nbr]) {
            q.push(nbr);
            visited[nbr] = true;
          }
        }
      }

      return false;
    }
};
