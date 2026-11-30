#include <bits/stdc++.h>
using namespace std;

void solve() {

  int n;
  cin >> n;
  bool flag = true;

  int rem = n % 3;
  if (rem == 0) {
    cout << "Second\n";
  }

  else {
    cout << "First\n";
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
