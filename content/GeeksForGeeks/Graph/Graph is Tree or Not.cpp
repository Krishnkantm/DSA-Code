class Solution {
  public:
    bool dfs(int node, unordered_map<int, vector<int>> &adj,vector<bool> &visited, vector<int> &parent) {
      visited[node] = true;

      for (auto &nbr : adj[node]) {

        if (visited[nbr] && parent[node] != nbr) {
          
          return true;
          
        } else if (!visited[nbr]) {
          
          parent[nbr] = node;
          bool cycle = dfs(nbr, adj, visited, parent);

          if (cycle) {
            return true;
          }
        
            
        }
      }

      return false;
    }

    bool isTree(int V, vector<vector<int>> &edges) {

      unordered_map<int, vector<int>> adj;
      
      //time -> O(V+E)
      //space -> O(V) + E

      // step 1 : creating adj list
      for (int i = 0; i < edges.size(); i++) {
        int u = edges[i][0];
        int v = edges[i][1];

        adj[u].push_back(v);
        adj[v].push_back(u);
      }

      vector<bool> visited(V, false);
      vector<int> parent(V, -1);

      // step 2 : call dfs from 0 node
      bool cycle = dfs(0, adj, visited, parent);

      if (cycle) {
        return false;
      }

      // step 3 : we checking multiple component are present or not
      for (int i = 0; i < V; i++) {

        if (!visited[i]) {
          return false;
        }
      }

      return true;
    }
};
