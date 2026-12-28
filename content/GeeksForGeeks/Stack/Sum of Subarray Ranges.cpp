class Solution {
  public:
    long long solve(vector<int> &arr) {
      int n = arr.size();

      vector<int> leftMin(n);
      vector<int> rightMin(n);
      vector<int> leftMax(n);
      vector<int> rightMax(n);

      stack<int> st;

      // left min
      for (int i = 0; i < n; i++) {

        while (!st.empty() && arr[st.top()] >= arr[i]) {
          st.pop();
        }

        leftMin[i] = st.empty() ? i + 1 : i - st.top();
        st.push(i);
      }

      while (!st.empty())
        st.pop();

      // right min

      for (int i = n - 1; i >= 0; i--) {

        while (!st.empty() && arr[st.top()] > arr[i]) {
          st.pop();
        }

        rightMin[i] = st.empty() ? n - i : st.top() - i;
        st.push(i);
      }

      while (!st.empty())
        st.pop();

      // leftMax
      for (int i = 0; i < n; i++) {

        while (!st.empty() && arr[st.top()] <= arr[i]) {
          st.pop();
        }

        leftMax[i] = st.empty() ? i + 1 : i - st.top();
        st.push(i);
      }

      while (!st.empty())
        st.pop();

      // right max

      for (int i = n - 1; i >= 0; i--) {

        while (!st.empty() && arr[st.top()] < arr[i]) {
          st.pop();
        }

        rightMax[i] = st.empty() ? n - i : st.top() - i;
        st.push(i);
      }

      long long ans = 0;

      for (int i = 0; i < n; i++) {
        long long mini = arr[i] * leftMin[i] * rightMin[i];
        long long maxi = arr[i] * leftMax[i] * rightMax[i];

        ans = ans + (maxi - mini);
      }

      return ans;
    }

    int subarrayRanges(vector<int> &arr) {

      // time -> O(n)
      // space - > O(n)
      return solve(arr);
    }
};
