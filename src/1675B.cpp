#include <bits/stdc++.h>

using namespace std;

void solve() {
  int n;
  cin >> n;

  vector<int> a(n);

  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }

  int count{0};

  for (int i = n - 2; i >= 0; i--) {
    while (a[i] >= a[i+1] && a[i] > 0) {
      a[i] /= 2;
      count++;
    }

    // check double 0 situation
    if (a[i] == a[i+1]) {
      cout << "-1\n";
      return;
    }
  }

  cout << count << '\n';
}

int main() {
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
