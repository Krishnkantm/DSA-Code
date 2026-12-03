class Solution {
  public:
    bool validColor(int node, int clr, vector<vector<int>> &adj,
                    vector<int> &colors) {

      // nbr
      for (auto &nbr : adj[node]) {

        if (colors[nbr] != -1 && colors[nbr] == clr) {
          return false;
        }
      }

      return true;
    }

    bool solve(int node, vector<vector<int>> &adj, vector<int> &colors, int m) {
      // base case
      if (node >= adj.size()) {
        return true;
      }

      // we try all colors

      for (int clr = 1; clr <= m; clr++) {

        if (validColor(node, clr, adj, colors)) {
          int old_color = colors[node];
          colors[node] = clr;

          if (solve(node + 1, adj, colors, m)) {
            return true;
          }

          // backtrack
          colors[node] = old_color;
        }
      }

      return false;
    }

    bool graphColoring(vector<vector<int>> &adj, int m) {
      int n = adj.size();

      // time -> O((v*m) ^ v)
      // space -> O(V) + O(v)=>O(v)

      vector<int> colors(n, -1);

      return solve(0, adj, colors, m);
    }
};
