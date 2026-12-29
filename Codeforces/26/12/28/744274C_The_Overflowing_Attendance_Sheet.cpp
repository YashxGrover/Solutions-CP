// The Overflowing Attendance Sheet (CF 744274C)
// https://codeforces.com/gym/744274/problem/C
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
  long long n, m;
  cin >> n >> m;

  long long mod = 1;
  for (long long i = 0; i < n; i++) {
    mod = mod * 2;
    if (mod > m) {
      break;
    }
  }

  cout << m % mod << "\n";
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
