#include <bits/stdc++.h>
#define IOS cin.tie(0)->sync_with_stdio(false)
#define fir first
#define sec second
using namespace std;

namespace mort1s {
  using ll = long long;
  ll a, b;
  ll ans;
  inline ll gcd(ll a, ll b) {
    return !b ? a : gcd(b, a % b);
  }
  inline ll cal(ll d) {
    ll res = 0;
    ll k1 = (b - a) / d;
    ll k2 = ceil((double)a / d);
    for (ll i = k2; i < k1; i++) {
      if (gcd(i, k1) == 1) {
        k2 = i;
        break;
      }
    }
    ll x = k2 * d - a;
    return (a + x) / d * (b + x);
  }
  inline void solve(int c) {
    ans = 1e18;
    cin >> a >> b;
    if (a > b) swap(a, b);
    ll d = b - a;
    if (d == 0) return cout << a << '\n', void();
    for (ll i = 1; i * i <= d; i++) {
      if (d % i == 0) {
        ans = min(ans, min(cal(i), cal(d / i)));
      }
    }
    cout << ans << '\n';
  }
}
signed main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  IOS;
  int c, t = 1;
  cin >> c >> t;
  while (t--) mort1s::solve(c);
  return 0;
}
/*
9:16 应该 AC 了/hec，简单题。
*/