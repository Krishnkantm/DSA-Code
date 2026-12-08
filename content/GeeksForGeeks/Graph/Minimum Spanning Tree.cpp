class Solution {
  public:
    int findMin(vector<int> &key, vector<bool> &mst) {

      int mini = INT_MAX;
      int node = -1;
      int n = key.size();

      for (int i = 0; i < n; i++) {

        if (key[i] < mini && mst[i] == false) {
          mini = key[i];
          node = i;
        }
      }

      return node;
    }

    int primMST(vector<vector<vector<int>>> &adj) {
      int n = adj.size();

      vector<int> key(n, INT_MAX);
      vector<bool> mst(n, false);

      key[0] = 0;

      // O(V + E ) *O(V) = > O(V^2 + E)
      // space -> O(V)
      for (int i = 0; i < n; i++) {

        int node = findMin(key, mst);
        mst[node] = true;

        for (auto &nbr : adj[node]) {
          int v = nbr[0];
          int wt = nbr[1];

          if (key[v] > wt && mst[v] == false) {
            key[v] = wt;
          }
        }
      }

      int ans = 0;

      for (int i = 0; i < n; i++) {
        ans += key[i];
      }

      return ans;
    }
};
