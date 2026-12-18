class Solution {
  public:
    vector<int> shortestPath(vector<vector<vector<int>>> &adj, int src,
                             int dest) {
      int n = adj.size();

      vector<int> dist(n + 1, INT_MAX);
      dist[dest] = 0;

      priority_queue<pair<int, int>, vector<pair<int, int>>,
                     greater<pair<int, int>>>
          pq;
      pq.push({0, dest});

      // space -> O(V)
      // time -> O(V+E) + O(V+E) => O(V+E)

      while (!pq.empty()) {
        int wt = pq.top().first;
        int node = pq.top().second;

        pq.pop();

        for (auto &it : adj[node - 1]) {
          int nbr = it[0];
          int cost = it[1];

          if (dist[nbr] > cost + wt) {
            dist[nbr] = cost + wt;
            pq.push({cost + wt, nbr});
          }
        }
      }

      if (dist[src] == INT_MAX)
        return {-1};

      // from dest

      int node = src;
      vector<int> ans;
      ans.push_back(src);

      while (node != dest) {
        int nextNode = -1;

        for (auto &it : adj[node - 1]) {
          int nbr = it[0];
          int cost = it[1];

          if (dist[nbr] != INT_MAX && (dist[node] == dist[nbr] + cost)) {

            if (nextNode == -1 || nextNode > nbr) {
              nextNode = nbr;
            }
          }
        }

        ans.push_back(nextNode);
        node = nextNode;
      }

      return ans;
    }
};
