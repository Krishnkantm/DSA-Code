class Solution {
  public:
    int findMinCycle(vector<vector<vector<int>>> &adj) {
      int n = adj.size();

      int ans = INT_MAX;

      // O(E) * (O(V+E) + Log V)
      // space -> O(V)
      for (int i = 0; i < n; i++) {

        for (auto it : adj[i]) {
          int v = it[0];
          int wt = it[1];

          int u = i;

          vector<int> dist(n, INT_MAX);

          // log(V)
          priority_queue<pair<int, int>, vector<pair<int, int>>,
                         greater<pair<int, int>>>
              pq;

          dist[u] = 0;
          pq.push({0, u});

          // dijkstra -> O(V+E)
          while (!pq.empty()) {
            int node = pq.top().second;
            int weight = pq.top().first;
            pq.pop();

            for (auto &t : adj[node]) {
              int nbr = t[0];
              int wt = t[1];

              if ((node == u && nbr == v) || (node == v && nbr == u)) {
                continue;
              }

              if (dist[nbr] > wt + weight) {
                dist[nbr] = wt + weight;
                pq.push({dist[nbr], nbr});
              }
            }
          }

          if (dist[v] != INT_MAX) {
            ans = min(ans, dist[v] + wt);
          }
        }
      }

      return ans;
    }
};
