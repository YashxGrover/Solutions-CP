#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
  int n;
  cin >> n;
  vector<long long> a(n), b(n);
  for (int i = 0; i < n; ++i)
    cin >> a[i];
  for (int i = 0; i < n; ++i)
    cin >> b[i];

  long long k = 0;
  for (int i = 0; i < n; ++i) {
    if (a[i] < b[i]) {
      cout << "NO\n";
      return;
    }
    k = max(k, a[i] - b[i]);
  }

  for (int i = 0; i < n; ++i) {
    if (b[i] > 0 && a[i] - b[i] != k) {
      cout << "NO\n";
      return;
    }
    if (b[i] == 0 && a[i] > k) {
      cout << "NO\n";
      return;
    }
  }

  cout << "YES\n";
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--)
    solve();
  return 0;
}