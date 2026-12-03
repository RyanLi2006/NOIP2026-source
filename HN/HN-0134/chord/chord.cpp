// chord
#include <bits/stdc++.h>

using namespace std;

using ll = long long;

ll gcd(ll x, ll y) { return (y ? gcd(y, x % y) : x); }

ll anss(ll g, ll a, ll d){ // g is gcd
  ll x = (a + g - 1) / g; // gouzao a <= gx
  return x * (d + g * x);
}

void Solve() {
  ll a, b, d, ans;
  cin >> a >> b;
  if (a > b) swap(a, b);
  d = b - a, ans = a * b / gcd(b, a);
  for (ll i = 1; i * i <= d; i++) {
    if (d % i == 0) {
      ans = min(ans, anss(i, a, d));
      ans = min(ans, anss(d / i, a, d));
    }
  }
  cout << ans << '\n';
  return ;
}

int main() {
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  int c, t;
  cin >> c >> t;
  while (t--) {
    Solve();
  }
  return 0;
}
