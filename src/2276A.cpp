#include <bits/stdc++.h>

using namespace std;

void solve() {
  int a, b;
  cin >> a >> b;

  if (b >= a) {
    cout << -1 << '\n';
    return;
  }

  cout << min(b, a - b) << '\n';
}

int main() {
  int t;
  cin >> t;

  while (t--) {
    solve();
  }
  return 0;
}
