/*
Only feels like nothing could be better when I'm with you when I'm with you.
Dancing all night pray we next together It's a breakthrough It's a breakthrough.

什么叫我键盘空格只能按正中间，b n m三个键的标识轮换了

9:15才过，我好菜
*/
#include<bits/stdc++.h>
using namespace std;
using i64 = long long;

int gcd(int a, int b) {
  return (!b ? a : gcd(b, a % b));
}

i64 lcm(int a, int b) {
  return 1ll * a / gcd(a, b) * b;
}

void Solve(int testCase, int testID) {
  int a, b;
  cin >> a >> b;
  if(a == b) {
    cout << a << "\n";
    return;
  }
  if(a > b) swap(a, b);
  int p = b - a;
  i64 ans = lcm(a, b);
  for(int i = 1; 1ll * i * i <= p; ++i) {
    if(p % i == 0) {
      int x = (i - a % i) % i;
      ans = min(ans, lcm(x + a, x + b));
      int j = p / i;
      x = (j - a % j) % j;
      ans = min(ans, lcm(x + a, x + b));
    }
  }
  cout << ans << "\n";
}

int main() {
  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  int C, T = 1;
  cin >> C >> T;
  for(int i = 1; i <= T; Solve(C, i), ++i);
  return 0;
}
/*
(x + a) * (x + b) / gcd(x + a, b - a)
*/
