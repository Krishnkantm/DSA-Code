class Solution {
  public:
    int minDecreasingSub(vector<int> &A) {
      int n = A.size();

      multiset<int> ms;

      for (int i = 0; i < n; i++) {

        if (ms.empty()) {
          ms.insert(A[i]);
        } else {

          auto it = ms.upper_bound(A[i]);

          if (it != ms.end()) {
            ms.erase(it);
          }

          ms.insert(A[i]);
        }
      }

      int ans = ms.size();

      return ans;
    }
};
