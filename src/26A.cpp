#include <bits/stdc++.h>

using namespace std;

vector<int> getPrimesUpTo(int n) {
  vector<bool> isPrime(n + 1, true);

  isPrime[0] = false;
  isPrime[1] = false;

  for (int p = 2; p * p <= n; p++) {
    if (isPrime[p]) {
      for (int i = p * p; i <= n; i += p) {
        isPrime[i] = false;
      }
    }
  }

  vector<int> primes;
  for (int i = 2; i <= n; i++) {
    if (isPrime[i]) {
      primes.push_back(i);
    }
  }

  return primes;
}

int main() {
  int n;
  cin >> n;

  vector<int> primes = getPrimesUpTo(1500);

  int ans{0};

  for (int i = 6; i <= n; i++) {
    int cnt{0};

    for (const auto &p : primes) {
      if (p > i) {
        break;
      }

      if (i % p == 0) {
        cnt++;
      }

      if (cnt > 2) {
        break;
      }
    }

    if (cnt == 2) {
      ans++;
    }

  }

  cout << ans << '\n';
}
