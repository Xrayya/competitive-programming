#include <bits/stdc++.h>

using namespace std;

void solve() {
  int n;
  cin >> n;

  int count{0};

  while (n != 1) {
    if (n % 3 != 0) {
      cout << "-1\n";
      return;
    }

    if (n % 6 == 0) {
      n /= 6;
    } else {
      n *= 2;
    }
    count++;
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
