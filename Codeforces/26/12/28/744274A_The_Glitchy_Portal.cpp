// The Glitchy Portal (CF 744274A)
// https://codeforces.com/gym/744274/problem/A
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
  ll n;
  cin >> n;

  ll p = 1;
  ll temp = n;
  while (temp >= 10) {
    temp /= 10;
    p *= 10;
  }

  ll next_lucky = (temp + 1) * p;
  cout << next_lucky - n << "\n";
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
