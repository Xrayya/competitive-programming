#include <bits/stdc++.h>

using namespace std;

void solve() {
  int a, b, n;
  cin >> a >> b >> n;

  long long total{b};

  int x;
  for (int i = 0; i < n; i++) {
    cin >> x;
    total += x >= a ? a - 1 : x;
  }

  cout << total << '\n';
}

int main() {
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
