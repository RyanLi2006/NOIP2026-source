#include <bits/stdc++.h>
using namespace std;
#define il inline
#define pb push_back
using ll = long long;
int tid, T, a, b;
vector<int> vec;
il void solve(int n) {
  vec.clear();
  for (int i = 1; i <= n / i; i ++)
    if (!(n % i)) {
      vec.pb(i);
      if (n / i != i) vec.pb(n / i);
    }
}
int gcd(int a, int b) { return b ? gcd(b, a % b) : a; };
il ll lcm(int a, int b) { return (ll)a / gcd(a, b) * b; }
il int updiv(int a, int b) { return (a + b - 1) / b; }
int main() {
  ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  cin >> tid >> T;
  while (T --) {
    cin >> a >> b;
    if (a < b) swap(a, b);
    solve(a - b); ll ans = lcm(a, b);
    for (int i : vec) {
      int q = updiv(b, i), x = (ll)q * i - b;
      ans = min(ans, ((ll)a + x) * (b + x) / i);
    }
    cout << ans << '\n';
  }
  return 0;
}
/*
9:09 Passed all big samples.
9:18 Passed checker.
*/
/*
yi ge shi lang yuan xian pa, yi ge shi mei yu wu xia.
ruo shuo mei qi yuan, jin sheng pian you yu zhao ta.
ruo shuo you qi yuan, ru he xin shi zhong xu hua?
yi ge wang zi jie ya, yi ge kong lao qian gua.
yi ge shi shui zhong yue, yi ge shi jing zhong hua.
xiang yan zhong neng you duo shao lei zhu er,
zen jing de qiu liu dao dong jin, chun liu dao xia!
*/