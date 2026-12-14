#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
  int romanToInt(string s) {
    int ans{0};
    for (int i = 0; i < s.size(); i++) {
      switch (s[i]) {
      case 'M':
        ans += 1000;
        break;
      case 'D':
        ans += 500;
        break;
      case 'C':
        if (i + 1 < s.size()) {
          switch (s[i + 1]) {
          case 'M':
            ans += 900;
            i++;
            break;
          case 'D':
            ans += 400;
            i++;
            break;
          default:
            ans += 100;
            break;
          }
        } else {
          ans += 100;
        }
        break;
      case 'L':
        ans += 50;
        break;
      case 'X':
        if (i + 1 < s.size()) {
          switch (s[i + 1]) {
          case 'C':
            ans += 90;
            i++;
            break;
          case 'L':
            ans += 40;
            i++;
            break;
          default:
            ans += 10;
            break;
          }
        } else {
          ans += 10;
        }
        break;
      case 'V':
        ans += 5;
        break;
      case 'I':
        if (i + 1 < s.size()) {
          switch (s[i + 1]) {
          case 'X':
            ans += 9;
            i++;
            break;
          case 'V':
            ans += 4;
            i++;
            break;
          default:
            ans++;
            break;
          }
        } else {
          ans++;
        }
        break;
      default:
        break;
      }
    }

    return ans;
  }
};
