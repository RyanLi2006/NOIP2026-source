#include <bits/stdc++.h>
#define F(i, a, b) for (int i = (a); i <= (b); ++i)
#define dF(i, a, b) for (int i = (a); i >= (b); --i)
using namespace std;
using i64 = long long;

i64 lcm(i64 x, i64 y) { return x / __gcd(x, y) * y; }

void mian() {
  i64 a, b; cin >> a >> b;
  i64 ans = lcm(a, b);
  if (a < b) swap(a, b);
  auto cal = [&](i64 y) -> void {
    i64 x = (y - b % y) % y;
    ans = min(ans, (a + x) / y * (b + x));
  } ;
  for (i64 y = 1; y * y <= a - b; ++y)
    if ((a - b) % y == 0)
      cal(y), cal((a - b) / y);
  cout << ans << "\n";
}

int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  int c, t; cin >> c >> t;
  while (t--) mian();
  return 0;
}