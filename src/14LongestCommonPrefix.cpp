#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
  string longestCommonPrefix(vector<string> &strs) {
    int l{0};
    char curr;
    while (true) {
      // cout << "===\n";
      if (strs[0].size() == l) {
        return strs[0];
      }
      curr = strs[0][l];
      // cout << curr << '\n';
      int i = 1;
      for (; i < strs.size(); i++) {
        // cout << strs[i] << '\n';
        if (l == strs[i].size()) {
          return strs[i];
        }

        if (strs[i][l] != curr) {
          break;
        }
      }
      if (i < strs.size()) {
        break;
      }
      l++;
    }

    return strs[0].substr(0, l);
  }
};
