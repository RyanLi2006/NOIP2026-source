#include<bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr ll inf = 1e18;
namespace Last_Dance {
  ll a, b;
  void solve() {
    if (a < b) swap(a, b);
    if (a == b)  return cout << a << "\n", void();
    if (abs(a - b) == 1) return cout << a * b << "\n", void();
    ll d = abs(a - b);
    ll ans = a / __gcd(a, b) * b;
    for (ll i = 1, ed = sqrt<ll>(a + b); i <= ed + 2; i++) {
      if ((a - b) % i != 0)  continue;
      auto chk = [&](int c) {
        ll x = c - a % c;
        ans = min<ll>(ans, (a + x) * (b + x) / c);
      };
      chk(i), chk((a - b) / i);
    }
    for (ll i = 1, ed = sqrt(d) + 2; i <= ed; i++) {
      auto chk = [&](int x) {
        if (a - (x + 1) * b < 0) return ;
        ans = min<ll>(ans, (x + 1) * d / x);
      };
      if (d % i == 0) {
        ll x = i, y = d / i;
        chk(x), chk(y);
      }
    }
    cout << ans << "\n";
  }
  void main() {
    ll c, t;
    cin >> c >> t;
    while (t--) {
      cin >> a >> b;
      solve();
    }
  }
}
int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(nullptr);
  Last_Dance::main();
  return 0;
}
