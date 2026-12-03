#include <bits/stdc++.h>

#define int long long

using namespace std;

int c, t, a, b, ans;

void calc(int v) {
  int x = v - a % v;
  ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));
}

void solve() {
  cin >> a >> b;
  ans = a * b / __gcd(a, b);
  int v = abs(a - b);
  for (int g = 1; g * g <= v; g++)
    if (v % g == 0) calc(g), calc(v / g);
  cout << ans << '\n';
}

signed main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  for (cin >> c >> t; t; t--)
    solve();
  return 0;
}