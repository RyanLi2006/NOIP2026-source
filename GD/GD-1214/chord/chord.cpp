#include <bits/stdc++.h>
#define int long long 
using namespace std;
int c, t, a, b, v, ans;
void check(int d) {
  int x;
  if(a % d == 0)
    x = 0;
  else
    x = d - a % d;
  ans = min(ans, (a + x) * (b + x) / d);
}
signed main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  scanf("%lld%lld", &c, &t);
  while(t--) {
    scanf("%lld%lld", &a, &b);
    if(a == b) {
      printf("%lld\n", a);
      continue;
    }
    v = abs(a - b);
    ans = a * b;
    for(int i = 1; i * i <= v; i++)
      if(v % i == 0) {
        check(i);
        check(v / i);
      }
    printf("%lld\n", ans);
  }
  return 0;
}

