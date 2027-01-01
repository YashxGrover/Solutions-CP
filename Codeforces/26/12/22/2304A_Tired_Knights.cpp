#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> a(n + 1, 0);

    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    long long ans = max(a[1] - 1, a[n] - 1);
    for (int i = 2; i <= n - 1; ++i) {
        ans = max(ans, a[i] - 2);
    }
    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}
