class Solution {
  public:
    void farthestNode(int node, vector<vector<int>> &adj, vector<bool> &visited,
                      int curr_edges, vector<int> &fn) {

      visited[node] = true;

      if (fn[1] < curr_edges) {
        fn[1] = curr_edges;
        fn[0] = node;
      }

      // nbr
      for (auto &nbr : adj[node]) {

        if (!visited[nbr]) {
          farthestNode(nbr, adj, visited, curr_edges + 1, fn);
        }
      }
    }

    int diameter(vector<vector<int>> &adj) {
      int n = adj.size();

      vector<bool> visited(n, false);

      // time -> O(V + E)
      // space -> O(V)

      vector<int> fn = {
          0, 0}; // fn[0] -> farthestNode point node , fn[1] = number of edges

      farthestNode(0, adj, visited, 0, fn); // O(V+E)

      int start_node = fn[0];
      int distance = fn[1];

      fill(visited.begin(), visited.end(), false); // O(V)

      fn[0] = start_node;
      fn[1] = 0;

      farthestNode(start_node, adj, visited, 0, fn); // O(V+E)

      return fn[1];
    }
};
