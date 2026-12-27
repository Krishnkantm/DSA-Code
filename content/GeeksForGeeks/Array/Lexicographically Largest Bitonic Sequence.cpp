class Solution {
  public:
    vector<int> bitonicArray(int n, int l, int r) {
      int m = (r - l + 1);

      if (n < 3 || n > (2 * m - 1)) {
        return {-1};
      }

      // time -> O(n)
      // space -> O(1)

      int start = max(1, n - m);
      vector<int> ans(n, 0);

      int value = r;
      // 0 .. start increaseing
      for (int i = start; i >= 0; i--) {
        ans[i] = value;
        value--;
      }

      value = r - 1;
      // decreasing part
      for (int i = start + 1; i < n; i++) {
        ans[i] = value;
        value--;
      }

      return ans;
    }
};
