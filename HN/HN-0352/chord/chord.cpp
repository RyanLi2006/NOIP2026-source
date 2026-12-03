#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll a, b;
ll sol(ll g) {
  ll x = a % g == 0 ? 0 : g - a % g;
  return (a + x) / __gcd(a + x, b + x) * (b + x);
}
void solve() {
  cin >> a >> b;
  if (a == b) {
    cout << a << '\n';
    return ;
  }
  if (a > b) swap(a, b);
  ll d = b - a, ans = 1e18 + 510;
  for (ll i = 1; i * i <= d; i++) {
    if (d % i == 0)
      ans = min(ans, sol(i)), ans = min(ans, sol(d / i));
  }
  cout << ans << '\n';
}
int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  int T;
  cin >> T >> T;
  while (T--)
    solve();
  return 0;
}