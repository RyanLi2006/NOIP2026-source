#include <bits/stdc++.h>
#define int ll
//#define DEBUG
using namespace std;
using ll = long long;

int c, t, a, b;

// bigger (a + x, b + x)'s calculated in bigger d with same x
int calc(int d) {
  int x = d - ((a - 1) % d + 1);
  return (a + x) / d * (b + x);
}

signed main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  #ifndef DEBUG
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  #endif // DEBUG
  for(cin >> c >> t; t--; ) {
    cin >> a >> b;
    if(a == b) {
      cout << a << '\n';
      continue;
    }
    if(a < b) swap(a, b);
    int d = a - b, ans = LLONG_MAX;
    for(int i = 1; i * i <= d; i++) {
      if(!(d % i)) ans = min({ans, calc(i), calc(d / i)});
    }
    cout << ans << '\n';
  }
  return 0;
}
