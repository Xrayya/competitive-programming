#include <bits/stdc++.h>

using namespace std;

void solve() {
  int n;
  cin >> n;
  vector<char> s(n);
  for (auto &i : s) {
    cin >> i;
  }

  if (n == 1) {
    cout << "NO\n";
    return;
  }

  bool solvable = true;
  while (solvable) {
    solvable = false;
    for (int i = 1; i < s.size(); i++) {
      if (s[i] == s[i - 1]) {
        solvable = true;
        s.erase(s.begin() + i - 1, s.begin() + i + 1);
        break;
      }
    }
  }

  cout << (s.size() == 0 ? "YES\n" : "NO\n");
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;
  while (t--) {
    solve();
  }

  return 0;
}
