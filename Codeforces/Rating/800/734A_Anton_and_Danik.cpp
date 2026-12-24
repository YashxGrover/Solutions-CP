#include <bits/stdc++.h>
using namespace std;

void solve() {
  int n;
  cin >> n;
  string s;
  cin >> s;
  int i = 0;
  map<char, int> mp;
  for (auto c : s) {
    mp[c]++;
  }

  if (mp['A'] > mp['D']) {
    cout << "Anton";
  } else if (mp['A'] < mp['D']) {
    cout << "Danik";
  } else {
    cout << "Friendship" << "\n";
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
