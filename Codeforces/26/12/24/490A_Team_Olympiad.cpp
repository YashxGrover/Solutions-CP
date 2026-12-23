#include <bits/stdc++.h>
using namespace std;

void solve() {
  int n;
  cin >> n;
  vector<vector<int>> v(4);

  for (int i = 1; i <= n; i++) {
    int x;
    cin >> x;
    v[x].push_back(i);
  }
  int w = min({v[1].size(), v[2].size(), v[3].size()});
  cout << w << "\n";

  for (int i = 0; i < w; i++) {

    cout << v[1][i] << " " << v[2][i] << " " << v[3][i] << "\n";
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
