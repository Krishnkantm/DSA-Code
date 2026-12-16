class Solution {
  public:
    void dfs(int node, vector<vector<int>> &adj, vector<bool> &visited) {
      visited[node] = true;

      // nbr traverse
      for (auto &nbr : adj[node]) {

        if (!visited[nbr]) {
          dfs(nbr, adj, visited);
        }
      }
    }

    int isEulerCircuit(vector<vector<int>> &adj) {
      // step 1
      int n = adj.size();

      // time -> O(V+E) + O(V)=> O(V+E)
      // space -> O(V) + heap memory

      vector<int> degree(n, 0);

      for (int i = 0; i < n; i++) {

        for (auto &nbr : adj[i]) {
          degree[i]++;
        }
      }

      // check multiple component , degre > 0
      int start = -1;
      vector<bool> visited(n, false);

      for (int i = 0; i < n; i++) {
        if (degree[i] > 0) {
          start = i;
          break;
        }
      }

      if (start == -1)
        return 2;

      dfs(start, adj, visited);

      for (int i = 0; i < n; i++) {
        if (visited[i] == false && degree[i] > 0) {
          return 0;
        }
      }

      int odd_degree = 0;

      for (int i = 0; i < n; i++) {
        if (degree[i] % 2 != 0) {
          odd_degree++;
        }
      }

      if (odd_degree == 2)
        return 1;
      else if (odd_degree == 0)
        return 2;
      else {
        return 0;
      }
    }
};
