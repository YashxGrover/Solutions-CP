// Hit the Lottery (CF 996A)
// https://codeforces.com/contest/996/problem/A
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    int bills[] = {100, 20, 10, 5, 1};
    int count = 0;

    for (int bill : bills) {
        count += n / bill;
        n %= bill;
    }

    cout << count << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}
