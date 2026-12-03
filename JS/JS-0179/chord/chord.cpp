/*
for query (x,y), x<y
let k=y-x
<=> max(lcm(a,a+k)), a>=x
we know that f(x)=min(lcm(n, n+k)), n>=x has the following rules:
> for x<=k, n=the min factor of k
> for x>k, n=the min (k*i)
*/
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
#define ll long long
#define pp pair<int, int>
const ll inf = 1e18;
vector<pp> p;
ll a, b, ans;
void dfs(int i, ll cur) {
  // cout << i << ',' << cur << endl;
  if (cur >= ans) return;
  if (i == p.size()) {
    if (cur >= a) ans = cur;
    return;
  }
  for (int j = 0; j <= p[i].second; j++) {
    dfs(i + 1, cur);
    cur *= 1ll * p[i].first;
  }
}
void solve() {
  cin >> a >> b;
  if (a > b) swap(a, b);
  // a<b
  ll k = b - a;
  if (!k) {
    cout << a << '\n';
    return;
  }
  if (a >= k) {
    a = (a + k - 1) / k * k;
    b = a + k;
    cout << a * b / __gcd(a, b) << endl;
    return;
  }
  p.clear();
  int cur = 2;
  int _k = k;

  while (_k > 1 && cur * cur <= k) {
    int cnt = 0;
    while (!(_k % cur)) {
      _k /= cur;
      cnt++;
    }
    if (cnt) p.emplace_back(cur, cnt);
    cur++;
  }
  if (_k > 1) p.emplace_back(_k, 1);
  // cout << '!' << k << endl;
  ans = inf;
  dfs(0, 1);
  a = ans;
  b = a + k;
  cout << a * b / __gcd(a, b) << '\n';
}

int main() {
  cin.tie(nullptr);
  cout.tie(nullptr);
  ios::sync_with_stdio(false);
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  int c, t;
  cin >> c >> t;
  while (t--) solve();
}