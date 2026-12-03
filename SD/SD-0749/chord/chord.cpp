# include <iostream>
# include <algorithm>
# define int long long
int c, t, a, b;
int f (int m, int n) {
  if (n == 0) return m;
  return f (n, m % n);
}
int fac (int k, int v) {
  int ret = k;
  for (int i = 1; i * i <= k; i ++)
    if (k % i == 0) {
      if (k / i >= v) ret = k / i;
      if (i >= v) {ret = i; break;}
    }
  return ret;
}
void solve () {
  std::cin >> a >> b;
  if (a == b) {
    std::cout << a << '\n'; return;
  }
  if (a > b) std::swap (a, b);
  int k = b - a;
  int tar = 0;
//  int af = a * a, tar = 0;
//  for (int i = 1; i * i <= k; i ++) sk = i;
//  int sk = 0;
//  if (af <= k) {
//    for (int i = 1; i <= sk; i ++)
//      if (k % i == 0)
//        if (i >= af) {tar = i; break;}
//  }
//  if (af > k && a <= k) {
//    for (int i = sk; i >= 1; i --)
//      if (k % i == 0)
//        if ((k / i) >= af) {tar = k / i; break;}
//  }
  if (a <= k)
    tar = fac (k, a);
  if (a > k) {
    int val = (a + k - 1) / k;
    tar = val * k;
  }
  b = b + tar - a;
  int g = f (tar, b);
  std::cout << (b / g) * tar << '\n';
}
signed main () {
  freopen ("chord.in", "r", stdin);
  freopen ("chord.out", "w", stdout);
  std::cin.tie (0) -> sync_with_stdio (false);
  std::cin >> c >> t;
  while (t --) solve ();
  return 0;
}
