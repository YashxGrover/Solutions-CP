#include <iostream>
#include <map>
#include <cmath>

using namespace std;

void solve() {
  int n;
  cin >> n;
  map<int, int> freq;
  for (int i = 0; i < n; ++i) {
    int x;
    cin >> x;
    freq[x]++;
  }

  if (freq.size() == 1) {
    cout << "Yes\n";
  } else if (freq.size() == 2) {
    auto it = freq.begin();
    int c1 = it->second;
    int c2 = next(it)->second;
    if (abs(c1 - c2) <= 1) {
      cout << "Yes\n";
    } else {
      cout << "No\n";
    }
  } else {
    cout << "No\n";
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
