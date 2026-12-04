class Solution {
  public:
    bool isCyclic(vector<vector<int>> &adj) {
      int n = adj.size();

      // time -> O(V  + e)
      // space -> O(V)

      vector<int> indegree(n, 0);

      for (int i = 0; i < n; i++) {
        for (auto &nbr : adj[i]) {
          indegree[nbr]++;
        }
      }

      queue<int> q;

      // indegree -> 0
      for (int i = 0; i < n; i++) {

        if (indegree[i] == 0) {
          q.push(i);
        }
      }

      int count = 0;

      while (!q.empty()) {
        int node = q.front();
        q.pop();

        count++;

        for (auto &nbr : adj[node]) {
          indegree[nbr]--;

          if (indegree[nbr] == 0) {
            q.push(nbr);
          }
        }
      }

      return count < n;
    }
};
