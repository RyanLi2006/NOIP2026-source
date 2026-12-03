#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int Tid, T;

ll solve(int a, int b, int g) {
  int k = (g - a % g) % g;
  a += k, b += k;
  return 1ll * a * b / g;
}

int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  for (cin >> Tid >> T; T--; ) {
    int a, b; cin >> a >> b;
    if (a > b) swap(a, b);
    if (a == b) {
      cout << a << '\n'; continue;
    }
    int g = b - a;
    ll ans = 1ll * a * b;
    for (int i = 1; i * i <= g; i++) {
      if (g % i == 0) {
        ans = min(ans, solve(a, b, i));
        ans = min(ans, solve(a, b, g / i));
      }
    }
    
    cout << ans << '\n';
  }
  return 0;
}