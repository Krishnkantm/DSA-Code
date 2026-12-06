class Solution {
  public:
    vector<vector<int>> findAncestors(vector<vector<int>> &adj) {
      int n = adj.size();

      vector<int> indegree(n, 0);

      //=> O(V+E)
      for (int i = 0; i < n; i++) {

        for (auto &nbr : adj[i]) {
          int u = i;
          int v = nbr;

          indegree[v]++;
        }
      }

      queue<int> q;

      // O(V)
      for (int i = 0; i < n; i++) {
        if (indegree[i] == 0) {
          q.push(i);
        }
      }

      vector<set<int>> temp(n);

      // O(V) *(V*E)
      while (!q.empty()) {
        int node = q.front();
        q.pop();

        for (auto &nbr : adj[node]) {

          temp[nbr].insert(node);

          for (auto &it : temp[node]) {
            temp[nbr].insert(it);
          }

          indegree[nbr]--;
          if (indegree[nbr] == 0) {
            q.push(nbr);
          }
        }
      }

      vector<vector<int>> ans(n);

      // O(V)
      // tine -> O ((V+E) + O(V*E))
      // space ->I(V^2)
      for (int i = 0; i < n; i++) {
        ans[i] = vector<int>(temp[i].begin(), temp[i].end());
      }

      return ans;
    }
};
