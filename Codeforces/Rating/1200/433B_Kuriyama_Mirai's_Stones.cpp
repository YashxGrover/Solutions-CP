#include <bits/stdc++.h>
using namespace std;

void solve() {
  int n;
  cin >> n;
  vector<long long> v(n + 1, 0);
  vector<long long> vp(n + 1, 0);

  for (int i = 1; i <= n; i++) {
    cin >> v[i];
    vp[i] = vp[i - 1] + v[i];
  }
  vector<long long> vp1(n + 1, 0);
  sort(v.begin() + 1, v.end());
  for (int i = 1; i <= n; i++) {
    vp1[i] = vp1[i - 1] + v[i];
  }
  int q;
  cin >> q;
  while (q--) {
    int type, l, r;
    cin >> type >> l >> r;

    if (type == 1) {
      cout << vp[r] - vp[l - 1] << "\n";

    } else {
      cout << vp1[r] - vp1[l - 1] << "\n";
    }
  }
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
