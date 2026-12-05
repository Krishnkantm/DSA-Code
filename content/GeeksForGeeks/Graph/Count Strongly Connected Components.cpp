class Solution {
  public:
    void dfs1(int node, vector<vector<int>> &adj, vector<bool> &visited,
              stack<int> &st) {
      visited[node] = true;
      // nbr

      for (auto &nbr : adj[node]) {

        if (!visited[nbr]) {
          dfs1(nbr, adj, visited, st);
        }
      }

      st.push(node);
    }

    void dfs2(int node, vector<vector<int>> &graph, vector<bool> &visited) {
      visited[node] = true;

      for (auto &nbr : graph[node]) {

        if (!visited[nbr]) {
          dfs2(nbr, graph, visited);
        }
      }
    }

    int countSCC(vector<vector<int>> &adj) {
      int n = adj.size();

      // step 1 order nikalna hai
      stack<int> st;
      vector<bool> visited(n, false);

      // time -> O(V+e) + O(V+e) => O(V+E)
      // space -> O(V +e) + O(V) + O(V)-> O(V+E)

      for (int i = 0; i < n; i++) {
        if (!visited[i]) {
          dfs1(i, adj, visited, st);
        }
      }

      // step2 -> original graph -> all edges reverse

      vector<vector<int>> graph(n);

      for (int i = 0; i < n; i++) {
        for (auto &nbr : adj[i]) {
          int u = i;
          int v = nbr;

          // u->v , v->u
          graph[v].push_back(u);
        }
      }

      // step3 -> dfs -> stack element -> graph (all edges rever)
      int ans = 0;
      fill(visited.begin(), visited.end(), false);

      while (!st.empty()) {
        int node = st.top();
        st.pop();

        if (!visited[node]) {
          ans++;
          dfs2(node, graph, visited);
        }
      }

      return ans;
    }
};
