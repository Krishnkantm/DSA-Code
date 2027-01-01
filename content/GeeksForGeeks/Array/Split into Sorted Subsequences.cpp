class Solution {
  public:
    int minDecreasingSub(vector<int> &A) {
      int n = A.size();

      vector<int> ends;

      for (int i = 0; i < n; i++) {

        if (ends.empty()) {
          ends.push_back(A[i]);
        } else {
          auto it = upper_bound(ends.begin(), ends.end(), A[i]);

          if (it != ends.end()) {
            ends[it - ends.begin()] = A[i];
          } else {
            ends.push_back(A[i]);
          }
        }
      }

      int ans = ends.size();

      return ans;
    }
};
