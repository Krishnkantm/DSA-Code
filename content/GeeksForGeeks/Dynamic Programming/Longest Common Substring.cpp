class Solution {
  public:
    int longCommSubstr(string &s1, string &s2) {
      int n = s1.size();
      int m = s2.size();

      if (n == 0 || m == 0) {
        return 0;
      }

      if (s1 == s2)
        return n;

      vector<int> pre(m + 1, 0);

      int ans = 0;

      //(O(n*m) * min(O(n*m)))

      // O(m*n)
      //  2d

      // O(m*n)
      // O(m)
      for (int i = 1; i <= n; i++) {

        vector<int> curr(m + 1, 0);

        for (int j = 1; j <= m; j++) {

          if (s1[i - 1] == s2[j - 1]) {

            curr[j] = 1 + pre[j - 1];

            ans = max(ans, curr[j]);
          } else {
            curr[j] = 0;
          }
        }

        pre = curr;
      }

      return ans;
    }
};
