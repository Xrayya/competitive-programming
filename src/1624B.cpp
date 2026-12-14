#include <bits/stdc++.h>

using namespace std;

void solve() {
  int a, b, c;
  cin >> a >> b >> c;

  // check complete
  if (a - b == b - c) {
    cout << "YES\n";
    return;
  }

  int target;

  // a b to c
  target = b + (b - a);
  if (target >= c && target % c == 0) {
    cout << "YES\n";
    return;
  }

  // b c to a
  target = b - (c - b);
  if (target >= a && target % a == 0) {
    cout << "YES\n";
    return;
  }

  // a c to b
  // possibility check
  if (abs(c - a) % 2 != 0) {
    cout << "NO\n";
    return;
  }
  target = a + (c - a) / 2;
  if (target >= b && target % b == 0) {
    cout << "YES\n";
    return;
  }

  cout << "NO\n";
}

int main() {
  int t;
  cin >> t;
  while (t--) {
    solve();
  }

  return 0;
}
