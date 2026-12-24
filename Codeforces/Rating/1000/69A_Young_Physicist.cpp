#include <bits/stdc++.h>
using namespace std;

void solve() {

  int n;
  cin >> n;
  vector<vector<int>> v(n);
  vector<int> sum(3);
  for (int i = 0; i < n; i++) {
    int x, y, z;
    cin >> x >> y >> z;
    v[i].push_back(x);
    v[i].push_back(y);
    v[i].push_back(z);
    sum[0] += v[i][0];
    sum[1] += v[i][1];
    sum[2] += v[i][2];
  }

  if (sum[0] == 0 && sum[1] == 0 && sum[2] == 0) {
    cout << "YES";
  } else {
    cout << "NO";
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
