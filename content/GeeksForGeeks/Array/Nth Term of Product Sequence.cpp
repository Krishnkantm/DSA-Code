class Solution {
  public:
    long long mod = 1e9 + 7;

    long long power(long long a, long long base) {
      // base
      if (base == 0) {
        return 1;
      }

      long long result = 1;

      while (base != 0) {
        // power is odd
        if (base % 2) {
          result = (result * a) % mod;
        }

        a = (a * a) % mod;
        base = base >> 1;
      }

      return result % mod;
    }

    int findNthTerm(int n, vector<int> &arr) {

      // step1 :
      if (n < arr.size()) {
        return arr[n] % mod;
      }

      deque<long long> dq;
      long long product = 1;

      // time - > O(log base) * O(n) => O (n log base) + O(k)
      // space -> O(k)

      // step 2
      for (int i = 0; i < arr.size(); i++) {
        dq.push_back(1LL * arr[i]);
        product = (product * 1LL * arr[i]) % mod;
      }

      n = n - arr.size() + 1;

      while (n > 0) {
        dq.push_back(product % mod);

        long long left_element = dq.front();
        dq.pop_front();

        long long inverse = power(left_element, mod - 2);
        long long new_element =
            (((product * 1LL * inverse) % mod) * product) % mod;
        product = new_element;
        n--;
      }

      return dq.back() % mod;
    }
};
