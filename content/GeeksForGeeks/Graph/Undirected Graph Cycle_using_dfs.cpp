class Solution {
  public:
    bool dfs(int node, vector<vector<int>> &adj, vector<bool> &visited,
             vector<int> &parent) {
      visited[node] = true;

      // nbr
      for (auto &nbr : adj[node]) {
        if (!visited[nbr]) {

          parent[nbr] = node;
          bool cycle = dfs(nbr, adj, visited, parent);

          if (cycle) {
            return true;
          }
        } else if (visited[nbr] && nbr != parent[node]) {
          return true;
        }
      }

      return false;
    }

    bool isCycle(vector<vector<int>> &adj) {
      int n = adj.size();

      vector<bool> visited(n, false);
      vector<int> parent(n, -1);

      // time -> O(V+e)
      // space -> O(v)

      // component
      for (int i = 0; i < n; i++) {

        if (!visited[i]) {
          bool cycle = dfs(i, adj, visited, parent);

          if (cycle)
            return true;
        }
      }
      return false;
    }
};
