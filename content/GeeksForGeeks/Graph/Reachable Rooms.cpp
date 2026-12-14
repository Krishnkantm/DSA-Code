class Solution {
  public:
    void dfs1(int node, unordered_map<int, vector<int>> &adj,
              vector<bool> &visited, stack<int> &st) {
      visited[node] = true;

      for (auto &nbr : adj[node]) {
        if (!visited[nbr]) {
          dfs1(nbr, adj, visited, st);
        }
      }

      st.push(node);
    }

    void dfs2(int node, unordered_map<int, vector<int>> &graph,
              vector<int> &componentId, int componentCount) {
      componentId[node] = componentCount;

      for (auto &nbr : graph[node]) {

        if (componentId[nbr] == -1) {
          dfs2(nbr, graph, componentId, componentCount);
        }
      }
    }

    int reachableRooms(int n, vector<vector<int>> &gates) {
      unordered_map<int, vector<int>> adj;

      for (int i = 0; i < gates.size(); i++) {
        int u = gates[i][0];
        int v = gates[i][1];

        adj[u].push_back(v);
      }

      stack<int> st;
      vector<bool> visited(n + 1, false);

      // finishing order
      for (int i = 1; i <= n; i++) {

        if (!visited[i]) {
          dfs1(i, adj, visited, st);
        }
      }

      // reverse graph
      unordered_map<int, vector<int>> graph;

      for (int i = 0; i < gates.size(); i++) {
        int u = gates[i][0];
        int v = gates[i][1];

        graph[v].push_back(u);
      }

      vector<int> componentId(n + 1, -1);
      int componentCount = 0;

      // ordeing
      while (!st.empty()) {
        int node = st.top();
        st.pop();

        if (componentId[node] == -1) {
          dfs2(node, graph, componentId, componentCount++);
        }
      }

      vector<int> outgoing(componentCount, 0);
      vector<int> componentSize(componentCount, 0);

      for (int i = 1; i <= n; i++) {
        componentSize[componentId[i]]++;
      }

      for (int i = 0; i < gates.size(); i++) {
        int u = gates[i][0];
        int v = gates[i][1];

        if (componentId[u] != componentId[v]) {
          outgoing[componentId[u]]++;
        }
      }

      int sink_component = -1;
      int count = 0;

      for (int i = 0; i < componentCount; i++) {
        if (outgoing[i] == 0) {
          sink_component = i;
          count++;
        }
      }

      // time -> O(V + E)
      // space -> O(V)

      return count == 1 ? componentSize[sink_component] : 0;
    }
};
