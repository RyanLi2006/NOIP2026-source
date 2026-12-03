#include <bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define mkp(x, y) make_pair(x, y)
using namespace std;
using LL = long long;
using Pii = pair<int, int>;
using Arr = array<int, 3>;

bool BEG;

int T, x, y;

int Get_ans() {
  cin >> x >> y;
  if(x == y) {
    return x;
  }
  int d = abs(x - y);
  LL ans = x * y / __gcd(x, y);
  for(int i = 1; i * i <= d; i++) {
    if(d % i == 0) {
      assert(x % i == y % i);
      int val1 = x + (i - x % i), val2 = y + (i - y % i);
      ans = min(ans, val1 * val2 / __gcd(val1, val2));
      int v = d / i;
      assert(x % v == y % v);
      val1 = x + (v - x % v), val2 = y + (v - y % v);
      ans = min(ans, val1 * val2 / __gcd(val1, val2));
    }
  }
  return ans;
}

bool END;

signed main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  for(cin >> T >> T; T--; ) {
    cout << Get_ans() << "\n";
  }
  #ifdef DEBUG
  cerr << clock() * 1000 / CLOCKS_PER_SEC << "ms " << abs((intptr_t)&BEG - (intptr_t)&END) / 1024.0 << "KB\n";
  #endif
  return 0;
}