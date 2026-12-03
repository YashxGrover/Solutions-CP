#include <bits/stdc++.h>
using namespace std;

void solve() {
  long long k, n;
  cin >> n >> k;

  bool b = false;
  for (int i = 0; i < 2; i++) {
    if (n - i * k >= 0 && (n - i * k) % 2 == 0) {
      cout << "YES\n";
      b = true;

      break;
    }
  }
  if (b == false) {
    cout << "NO\n";
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t = 1;
  cin >> t;
  while (t--)
    solve();
  return 0;
}
