#include <bits/stdc++.h>

using namespace std;

void solve() {
  int n;
  cin >> n;

  n--;
  char lastC;
  cin >> lastC;

  int currL{1};
  int maxL{currL};

  while (n--) {
    char c;
    cin >> c;

    if (c == lastC) {
      currL++;
    } else {
      maxL = max(maxL, currL);
      currL = 1;
    }
    lastC = c;
  }

  cout << max(maxL, currL) + 1 << '\n';
}

int main() {
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
