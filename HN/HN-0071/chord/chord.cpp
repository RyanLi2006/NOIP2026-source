#include <bits/stdc++.h>
#define rep(i, x, y) for (int i = x; i <= y; i++)
#define per(i, x, y) for (int i = x; i >= y; i--)
#define chkmax(x, y) (x = max(x, y))
#define chkmin(x, y) (x = min(x, y))
#define pb push_back
#define SZ(x) ((int)(x.size()))
#define int long long
using namespace std;

int c, T, a, b;
void solve() {
  cin >> a >> b;
  if (a > b) swap(a, b);
  if (a == b) {
    cout << a << '\n';
    return;
  }
  int val = b - a, ans = 1e18;
  chkmin(ans, a / __gcd(a, b) * b);
  vector<int> p;
  for (int i = 1; i * i <= val; i++) {
    if (val % i == 0) {
      p.pb(i), p.pb(val / i);
    }
  }
  for (int g : p) {
    // g | (a + x)
    int t = ((a - 1) / g + 1) * g;
    int x = t - a;
    int res = (a + x) / __gcd(a + x, b + x) * (b + x);
    chkmin(ans, res);
  }
  cout << ans << '\n';
}
 
signed main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  for (cin >> c >> T; T--; solve());
  return 0;
}
// g++ chord.cpp -o chord -std=c++14 -O2 && ./chord