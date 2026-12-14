#include <bits/stdc++.h>

using namespace std;

void solve() {
  int n, k;
  cin >> n >> k;

  vector<int> a(n);

  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }

  sort(a.begin(), a.end());

  // for (const auto &i : a) {
  //   cout << i << ' ';
  // }
  // cout << '\n';

  int curr{1};
  int maxL{curr};
  int last = a[0];

  for (int i = 1; i < n; i++) {
    if (abs(a[i] - last) > k) {
      maxL = max(maxL, curr);
      curr = 1;
      last = a[i];
      continue;
    }

    last = a[i];
    curr++;
  }
  maxL = max(maxL, curr);

  cout << (n - maxL) << '\n';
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
