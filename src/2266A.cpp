#include <bits/stdc++.h>

using namespace std;

void solve() {
  int n;
  cin >> n;
  vector<int> a(3);
  for (auto &i : a) {
    cin >> i;
  }

  // int maxE = *ranges::max_element(a);
  int minE = *ranges::min_element(a);

  // oroginal formula
  // cout << n - maxE + maxE - minE;

  // shortened
  cout << n - minE << '\n';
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
