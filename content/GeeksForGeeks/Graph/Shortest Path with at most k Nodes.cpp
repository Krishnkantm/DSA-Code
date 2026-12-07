class Solution {
  public:
    int findCheapestCost(int V, vector<vector<int>> &edges, int src, int dst,
                         int k) {
      unordered_map<int, vector<pair<int, int>>> adj;

      // O(E)
      for (int i = 0; i < edges.size(); i++) {
        int u = edges[i][0];
        int v = edges[i][1];
        int wt = edges[i][2];

        adj[u].push_back({v, wt});
      }

      vector<int> dist(V, INT_MAX);
      dist[src] = 0;

      queue<pair<int, pair<int, int>>> q; //{node,{cost,number_of_k}}
      q.push({src, {0, 0}});

      // O(V *E*K)
      while (!q.empty()) {
        int node = q.front().first;
        int cost = q.front().second.first;
        int nk = q.front().second.second;
        q.pop();

        for (auto &nbr : adj[node]) {
          int v = nbr.first;
          int nbr_cost = nbr.second;

          if (v == dst) {
            if (nk <= k && dist[v] > cost + nbr_cost) {
              dist[v] = nbr_cost + cost;
            }
          } else {
            if (nk <= k && dist[v] > cost + nbr_cost) {
              dist[v] = nbr_cost + cost;
              q.push({v, {nbr_cost + cost, nk + 1}});
            }
          }
        }
      }
      // time -> O(V*E*k)
      // space -> (V+E)+ (V) + O(V+E) => O(V*k + E)

      if (dist[dst] == INT_MAX)
        return -1;

      return dist[dst];
    }
};
