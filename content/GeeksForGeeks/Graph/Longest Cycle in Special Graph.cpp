class Solution {
  public:
    bool dfs1(int node, vector<vector<int>> &adj, vector<bool> &visited,
              vector<bool> &dfsVisited) {
      visited[node] = true;
      dfsVisited[node] = true;

      for (auto &nbr : adj[node]) {

        if (visited[nbr] && dfsVisited[nbr]) {
          return true;
        } else if (!visited[nbr]) {
          bool cycle = dfs1(nbr, adj, visited, dfsVisited);

          if (cycle) {
            return true;
          }
        }
      }

      // backtrack
      dfsVisited[node] = false;
      return false;
    }

    void dfs2(int node, vector<vector<int>> &adj, vector<bool> &visited,
              vector<bool> &dfsVisited, int &ht, int curr_edges,
              vector<int> &prefix) {
      visited[node] = true;
      dfsVisited[node] = true;

      for (auto &nbr : adj[node]) {
        if (visited[nbr] && dfsVisited[nbr]) {
          int remain = prefix[node] - prefix[nbr] + 1;
          ht = max(ht, remain);
        } else if (!visited[nbr]) {
          prefix[nbr] = prefix[node] + 1;
          dfs2(nbr, adj, visited, dfsVisited, ht, curr_edges, prefix);
        }
      }

      dfsVisited[node] = false;
    }

    int longestCycle(vector<vector<int>> &adj) {
      int n = adj.size();

      // time -> O(V) + O(V) => O(V)
      // space ->O(V)

      // detect cycle
      vector<bool> visited(n, false);
      vector<bool> dfsVisited(n, false);

      bool cycle = false;
      // O(V)
      for (int i = 0; i < n; i++) {

        if (!visited[i]) {
          cycle = dfs1(i, adj, visited, dfsVisited);

          if (cycle) {
            break;
          }
        }
      }

      if (!cycle)
        return -1;

      // cyle presetn -> find length
      fill(visited.begin(), visited.end(), false);
      fill(dfsVisited.begin(), dfsVisited.end(), false);

      vector<int> prefix(n, 0);

      int ans = 0;

      for (int i = 0; i < n; i++) {

        if (!visited[i]) {
          int ht = 0;

          dfs2(i, adj, visited, dfsVisited, ht, 1, prefix);
          ans = max(ans, ht);
        }
      }
      return ans;
    }
};
