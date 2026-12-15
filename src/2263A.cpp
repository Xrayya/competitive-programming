#include <bits/stdc++.h>

using namespace std;

void solve() {
  int n;
  cin >> n;
  // vector<int> a(n);
  // for (auto &i : a) {
  //   cin >> i;
  // }

  int t{0};
  int temp;
  for (int i = 0; i < n; i++) {
    cin >> temp;
    t += temp;
  }

  if (t >= static_cast<float>(n) / 2) {
    cout << "Bessie\n";
  } else {
    cout << "Elsie\n";
  }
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
