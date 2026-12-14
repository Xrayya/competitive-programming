#include <bits/stdc++.h>

using namespace std;

void solve() {
  int x, y;
  long long k;
  cin >> x >> y >> k;

  long long ans{0};
  int i = 0;
  // iterate until x == y -x or iterate for k times (take the lowest)
  for (; x + i <= y - x && i < k; i++) {
    ans += (y + i) % (x + i);
  }

  ans += (y - x) * (k - i);

  cout << ans << '\n';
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
