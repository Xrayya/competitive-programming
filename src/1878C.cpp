#include <bits/stdc++.h>

using namespace std;

void solve() {
  unsigned int n, k;
  unsigned long long x;
  cin >> n >> k >> x;
  unsigned long long lower = static_cast<unsigned long long>(1 + k) * k / 2;
  unsigned long long upper = static_cast<unsigned long long>(k) * n - lower + k;

  // cout << lower << '\n' << upper << '\n';

  cout << (x >= lower && x <= upper ? "YES\n" : "NO\n");
}

int main() {
  int t;
  cin >> t;
  while (t--) {
    // cout << t << ": \n";
    solve();
  }
  return 0;
}
