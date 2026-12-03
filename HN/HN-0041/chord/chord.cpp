#include <bits/stdc++.h>
#define _1 (__int128)1

using namespace std;
using ll = long long;

void FileIO (string s) {
  freopen((s + ".in").c_str(), "r", stdin);
  freopen((s + ".out").c_str(), "w", stdout);
}

int TestID, T, a, b, c;
ll ans;

int gcd (int x, int y) {
  while (x ^= y ^= x ^= y %= x) {}
  return y;
}

ll Get (int t) {
  int x = t - a % t;
  if (x == t) x = 0;
  return 1ll * (a + x) * (b + x) / t;
}

void Solve () {
  cin >> a >> b;
  if (a > b) swap(a, b);
  c = b - a, ans = 1ll * a * b / gcd(a, b);
  for (int i = 1; i * i <= c; i++)
    if (c % i == 0)
      ans = min(ans, min(Get(i), Get(c / i)));
  cout << ans;
}

signed main () {
  ios::sync_with_stdio(0), cin.tie(0);
  FileIO("chord");
  // freopen("chord.in", "r", stdin);
  // freopen("chord.out", "w", stdout);
  for (cin >> TestID >> T; T--; Solve(), cout << '\n') {}
  return 0;
}
// 0~18min