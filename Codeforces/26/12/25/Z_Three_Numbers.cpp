#include <bits/stdc++.h>
using namespace std;

void solve() {
  int k, s;
  cin >> k >> s;
  int cnt = 0;

  int x, y, z;
  for (x = 0; x <= k; x++) {
    for (y = 0; y <= k; y++) {
      z = s - x - y;

      if (z >= 0 && z <= k) {

        cnt++;
      }
    }
  }
  cout << cnt;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t = 1;
  // cin >> t;
  while (t--)
    solve();
  return 0;
}
