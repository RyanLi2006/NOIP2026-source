#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ull = unsigned long long;

ll zrr, ans;

ll Get(ll x, ll p) {
  if (!(x % p) || p == 1) {
    return x;
  }
  return x + (p - x % p);
}

ll lcm(ll a, ll b) {
  return a / __gcd(a, b) * b;
}

int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int c, t;
  for (cin >> c >> t; t; -- t) {
    ll a, b;
    cin >> a >> b;
    if (a < b) {
      swap(a, b);
    }
    ans = lcm(a, b), zrr = a - b;
    for (int i = 1; i * i <= zrr; ++ i) {
      if (!(zrr % i)) {
        ans = min(ans, min(lcm(Get(a, i), Get(b, i)), lcm(Get(a, zrr / i), Get(b, zrr / i))));
      }
    }
    cout << ans << '\n';
  }
  return 0;
}

// I'm Bc2_Ch1ckenPr1nce. I will AFO soon.
