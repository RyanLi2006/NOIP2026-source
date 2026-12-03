#include<bits/stdc++.h>
#define up(i,l,r) for(L i=l,E##i=r;i<=E##i;++i)
#define dn(i,l,r) for(L i=l,E##i=r;i>=E##i;--i)
using namespace std; using L = long long;
L c, t, a, b, ans;
inline L mgcd(L x, L y) { return x ? mgcd(y % x, x) : y; }
inline L mlcm(L x, L y) { return x / mgcd(x, y) * y; }
inline void cal(L c) {
  ans = min(ans, mlcm(a - a % c + c, b - b % c + c));
}
int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> c >> t;
  while (t--) {
    cin >> a >> b; // a, b clear
    if (a > b) swap(a, b); // a <= b
    ans = mlcm(a, b); // ans clear
    L d = b - a;
    // if d = 0, c = 1 -> 1 * 1 > 0, skipped 
    for (L c = 1; c * c <= d; ++c)
      if (d % c == 0)
        cal(c), cal(d / c);
    cout << ans << '\n';
  }
  return 0;
}
