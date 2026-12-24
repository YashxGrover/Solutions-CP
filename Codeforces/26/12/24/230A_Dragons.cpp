#include <bits/stdc++.h>
using namespace std;

void solve() {

  int s, n;
  cin >> s >> n;
  vector<pair<int, int>> dragons;
  for (int i = 0; i < n; i++) {
    int x, y;
    cin >> x >> y;
    dragons.push_back({x, y});
  }
  sort(dragons.begin(), dragons.end());
  int win = 0;
  for (int i = 0; i < n; i++) {
    if (s > dragons[i].first) {
      s = s + dragons[i].second;
      win++;

    } else {
      cout << "NO";
      break;
    }
  }
  if (win == n) {
    cout << "YES";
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
