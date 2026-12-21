class Solution {
  public:
    vector<int> decodeArray(vector<int> &presum) {
      int n = presum.size();

      if (n == 1)
        return presum;

      int temp = presum[0];

      for (int i = 1; i < n; i++) {
        int curr = presum[i] - temp;
        temp = presum[i];
        presum[i] = curr;
      }

      // time -> O(n)
      // space -> O(1)

      return presum;
    }
};
