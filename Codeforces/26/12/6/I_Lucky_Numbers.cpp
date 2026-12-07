#include <bits/stdc++.h>
using namespace std;

void solve() {
  int n;
  cin >> n;
  int first = n % 10;
  n = n / 10;
  int second = n;

  if (first % n == 0 || n % first == 0) {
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
