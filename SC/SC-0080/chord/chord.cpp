#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve() {
  int a, b; cin >> a >> b;

  if (a > b) swap(a, b);
  int delta = b - a;
  if (delta == 0) {
    cout << a << endl;
    return ;
  }

  auto calc = [&](int d) {
    int x = (a + d - 1) / d; x *= d;
    int y = x + delta;
    return x / d * y;
  };

  int ans = 1e18;

  for (int i = 1; i * i <= delta; i++) if (delta % i == 0) {
    ans = min(ans, calc(i));
    ans = min(ans, calc(delta / i));
  }

  cout << ans << endl;
}

signed main() {
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);
  int c, T; cin >> c >> T; while (T--) solve();
  return 0;
}