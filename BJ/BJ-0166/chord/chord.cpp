#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void solve() {
  ll a, b;
  cin >> a >> b;
  if (a < b) swap(a, b);
  ll c = a - b;
  if (c == 0) {
    cout << a << '\n';
    return;
  }
  ll ans = a * b / __gcd(a, b);
  for (ll i = 1; i * i <= c; ++i) {
    if (c % i != 0) continue;
    for (ll t : {i, c / i}) {
      ll x = t - b % t;
      if (x == t) x = 0;
      ans = min(ans, (a + x) * (b + x) / t);
    }
  }
  cout << ans << '\n';
}
int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int cid, T;
  cin >> cid >> T;
  while (T--)
    solve();
  return 0;
}