#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t, x, y;
inline int get(int d) {
   int z = x / d * d;
   if (z < x) z += d;
   return z * (y + z - x) / d;
}
signed main() {
   freopen("chord.in", "r", stdin);
   freopen("chord.out", "w", stdout);
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   cin >> c >> t;
   while (t--) {
      cin >> x >> y;
      if (x > y) swap(x, y);
      if (x == y) cout << y << "\n";
      else {
         int ans = 1e18;
         for (int i = 1; i * i <= y - x; i++) {
            if ((y - x) % i) continue;
            ans = min(ans, get(i)), ans = min(ans, get((y - x) / i));
         }
         cout << ans << "\n";
      }
   }
   return 0;
}