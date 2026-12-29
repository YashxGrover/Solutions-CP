// Deletion Game (CF 2301A)
// https://codeforces.com/contest/2301/problem/A
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;
using vi = vector<int>;
using vll = vector<ll>;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vpii = vector<pii>;
using vpll = vector<pll>;

#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()

constexpr char nl = '\n';

void solve() {
  int n;
  cin >> n;

  vector<int> v(n + 1, 0);
  for (int i = 1; i <= n; i++) {
    cin >> v[i];
  }

  int ans = 0;
  for (int k = 1; k <= n; k++) {
    bool erase = false;

    for (int i = 1; i < k && !erase; i++) {
      for (int j = i; j < k; j++) {
        if (v[i] + v[j] == v[k]) {
          erase = true;
          break;
        }
      }
    }

    if (erase) {
      ans++;
    }
  }

  cout << ans << "\n";
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t = 1;
  cin >> t; // Uncomment for multiple test cases

  while (t--) {
    solve();
  }
  return 0;
}