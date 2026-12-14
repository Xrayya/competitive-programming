#include <bits/stdc++.h>

using namespace std;

int main() {
  string n;
  getline(cin, n);

  // for (int i = 0; i <= 9; i++) {
  //   if (i == 1 || i == 4) {
  //     continue;
  //   }
  //
  //   if (n.contains('0' + i)) {
  //     cout << "NO\n";
  //     return 0;
  //   }
  // }

  int i = 0;
  while (i < n.size()) {
    if (n.substr(i, 3) == "144") {
      i += 3;
    } else if (n.substr(i, 2) == "14") {
      i += 2;
    } else if (n.substr(i, 1) == "1") {
      i++;
    } else {
      cout << "NO\n";
      return 0;
    }
  }

  cout << "YES\n";

  return 0;
}
