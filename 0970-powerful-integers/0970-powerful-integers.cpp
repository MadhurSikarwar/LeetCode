class Solution {
public:
    // commenting out the bullshit I wrote previously lmfao
    //  vector<int> powerfulIntegers(int x, int y, int bound) {
    //      vector<int> ans;
    //      int count = 0;
    //      while (count <= bound) {
    //          int j = 0;
    //          //agar x == 1 hai to 0 rakho limit, maths formula is ez to
    //          derive here int limit = (x == 1) ? 0 : log(bound) / log(x) +
    //          1e-9; for (int i = 0; i <= limit; i++) {
    //              int xi = pow(x, i);
    //              int rem = count - xi;
    //              if (rem < 1) continue;
    //              if (y == 1) {
    //                  j = 0;
    //              }
    //              else {
    //                  j = log(rem) / log(y) + 1e-9;
    //              }
    //              for (int k = j; k >= 0; k--) {
    //                  int num = xi + pow(y, k);
    //                  if (num == count &&
    //                      find(ans.begin(), ans.end(), num) == ans.end()) {
    //                      ans.push_back(num);
    //                  }
    //              }
    //          }
    //          count++;
    //      }
    //      return ans;
    //  }
    vector<int> powerfulIntegers(int x, int y, int bound) {
        unordered_set<int> st;
        for (long long xi = 1; xi <= bound; xi *= x) {
            for (long long yj = 1; xi + yj <= bound; yj *= y) {
                st.insert(xi + yj);
                if (y == 1)
                    break;
            }
            if (x == 1)
                break;
        }
        return vector<int>(st.begin(), st.end());
    }
};