#include <bits/stdc++.h>
using namespace std;

void back(char s[], char ch) {
  int len = strlen(s);

  s[len + 1] = '\0';
  s[len] = ch;
}

void start(char s[], char ch) {
  int len = strlen(s);
  s[len + 1] = '\0';

  // Go backwards from len - 1 down to 0
  for (int i = len - 1; i >= 0; i--) {
    s[i + 1] = s[i];
  }
  s[0] = ch;
}

void solve() {
  int n, m;

  char a[2000], b[2000], c[2000];
  cin >> n >> a >> m >> b >> c;

  for (int i = 0; c[i] != '\0'; i++) {
    if (c[i] == 'D') {
      back(a, b[i]);

    } else if (c[i] == 'V') {
      start(a, b[i]);
    }
  }

  cout << a << endl;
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
