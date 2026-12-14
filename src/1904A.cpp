#include <bits/stdc++.h>

using namespace std;

set<pair<int, int>> getPossibleForkPos(const pair<int, int> &x, const int &a,
                                       const int &b) {
  set<pair<int, int>> s;
  s.insert(make_pair(x.first + a, x.second + b));
  s.insert(make_pair(x.first + b, x.second + a));
  s.insert(make_pair(x.first - b, x.second + a));
  s.insert(make_pair(x.first - a, x.second + b));

  s.insert(make_pair(x.first + a, x.second - b));
  s.insert(make_pair(x.first + b, x.second - a));
  s.insert(make_pair(x.first - b, x.second - a));
  s.insert(make_pair(x.first - a, x.second - b));

  return s;
}

void solve() {
  int a, b;
  pair<int, int> k;
  pair<int, int> q;
  cin >> a >> b >> k.first >> k.second >> q.first >> q.second;

  set<pair<int, int>> set1 = getPossibleForkPos(k, a, b);
  set<pair<int, int>> set2 = getPossibleForkPos(q, a, b);

  int ans{0};

  for (const auto &e : set1) {
    if (set2.contains(e)) {
      ans++;
    }
  }

  cout << ans << '\n';
}

int main() {
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
