class Solution {
  public:
    bool dfs(int node, int current_color, vector<vector<int>> &adj,
             vector<int> &colors) {
      colors[node] = current_color;

      // space -> O(V)

      // nbr
      for (auto &nbr : adj[node]) {

        if (colors[nbr] == -1) {
          int newColor = (colors[node] == 0) ? 1 : 0;
          bool check = dfs(nbr, newColor, adj, colors);

          if (!check) {
            return false;
          }
        } else if (colors[nbr] == colors[node]) {
          return false;
        }
      }

      return true;
    }
    bool isBipartite(vector<vector<int>> &adj) {
      int n = adj.size();

      vector<int> colors(n, -1); // color 0, 1

      return dfs(0, 0, adj, colors);
    }
};
