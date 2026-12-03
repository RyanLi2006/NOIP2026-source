#include <bits/stdc++.h>
#define LL long long

using namespace std;

const LL inf = 5e18;

LL c, t, a, b, ans;

LL qwq (LL g) {
  LL aa = (a / g + (a % g ? 1 : 0)) * g, bb = (b / g + (b % g ? 1 : 0)) * g;
  return aa * bb / g;
}

void solve (int x) {
  for (int i = 1; i * i <= x; i++) {
    if (x % i == 0) {
      ans = min(ans, qwq(i));
      ans = min(ans, qwq(x / i));
    }
  }
}

int main () {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  for (cin >> c >> t; t--;) {
    cin >> a >> b;
    if (a == b) {
      cout << a << '\n';
      continue;
    }
    ans = inf;
    solve(abs(a - b));
    cout << ans << '\n';
  }
  return 0;
}