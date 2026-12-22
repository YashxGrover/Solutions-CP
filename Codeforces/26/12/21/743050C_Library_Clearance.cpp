#include <bits/stdc++.h>
using namespace std;

void solve() {
  int n;
  cin >> n;
  vector<int> arr(n + 1, 0);

  for (int i = 1; i <= n; i++) {
    cin >> arr[i];
  }

  int s1 = 0;
  int s2 = 0;
  int turn = 1;
  int i = 1;
  int j = n;

  while (i <= j) {
    int chosen;
    if (arr[j] > arr[i]) {
      chosen = arr[j];
      j--;
    } else {
      chosen = arr[i];
      i++;
    }

    if (turn) {
      s1 += chosen;
    } else {
      s2 += chosen;
    }
    turn = !turn;
  }

  cout << s1 << " " << s2 << "\n";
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