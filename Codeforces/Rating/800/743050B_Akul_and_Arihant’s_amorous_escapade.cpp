#include <bits/stdc++.h>
using namespace std;

void solve() {
  int x;
  cin >> x;

  for (int a = 1; a <= x; a++) {
    for (int b = 1; b <= x; b++) {
      if (a % b == 0 && a * b > x && a / b < x) {
        cout << a << " " << b << "\n";
        return;
      }
    }
  }

  cout << -1 << "\n";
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
