#include <bits/stdc++.h>
using namespace std;

void solve() {

  int n;
  cin >> n;
  vector<int> a(n);
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  for (int j = 1; j < n - 1; j++) {
    for (int i = 1; i < n - 1; i++)
      if (a[i] > a[i + 1] && a[i] > a[i - 1]) {
        int temp = a[i];
        a[i] = a[i + 1];
        a[i + 1] = temp;
      }
  }

  int c = 0;

  for (int i = 0; i < n - 1; i++) {
    if (a[i + 1] == a[i] + 1) {
      c++;
    }
  }

  if (c == n - 1) {
    cout << "YES\n";
  } else {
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
