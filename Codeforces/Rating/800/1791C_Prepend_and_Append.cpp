#include <bits/stdc++.h>
using namespace std;

void solve() {
  int n;
  cin >> n;
  string s;
  cin >> s;

  int left = 0;
  int right = n - 1;
  int c = 0;
  while (left < right) {

    if ((s[left] == '0' && s[right] == '1') || (s[left] == '1' && s[right] == '0')) {
      c++;
      left++;
      right--;
    } else {
      break;
    }
  }

  cout << n - 2 * c << '\n';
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
