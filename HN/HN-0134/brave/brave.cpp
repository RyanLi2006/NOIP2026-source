// brave
#include <bits/stdc++.h>

using namespace std;

using ll = long long;

const int N = 5e5 + 3;

int a[N], x[N], ts[N];

ll bs[N], rs[N], as[N];

int n, q;

ll dfs1(ll b, ll y, ll r, int ne, int d) { // b gouji y weizhi r time ne next d fangxiang
  if (r == -1 || ne > n || ne < 1) return b;
  if (y == x[ne]) {
    if (ts[ne] == q) return dfs1(b, y + d, r - 1, ne + d, d);
    if (b < a[ne]) return dfs1(b, y - d, r - 1, ne - d, -d);
    ts[ne] = q;
    return dfs1(b + a[ne], y + d, r - 1, ne + d, d);
  }
  return dfs1(b, y + d, r - 1, ne, d);
}

ll dfs2(ll b, ll y, ll r, int ne, int d, int c) {
  if (r <= -1 || ne > n || ne < 1 || c >= 2) return b;
  if (y != x[ne])  return dfs2(b, x[ne], r - max(y - x[ne], x[ne] - y), ne, d, c);
  if (ts[ne] == q) return dfs2(b, x[ne + d], r - max(y - x[ne + d], x[ne + d] - y), ne + d, d, c);
  if (b < a[ne]) return dfs2(b, x[ne - d], r - max(y - x[ne - d], x[ne - d] - y), ne - d, -d, c + 1);
  ts[ne] = q;
  return dfs2(b + a[ne], x[ne + d], r - max(y - x[ne + d], x[ne + d] - y), ne + d, d, 0);
}

void Solve1() {
  cin >> n >> q;
  for (int i = 1; i <= n; i++) {
    cin >> a[i], ts[i] = -1;
  }
  for (int i = 1; i <= n; i++) {
    cin >> x[i];
  }
  while (q--) {
    ll b, y, r;
    cin >> b >> y >> r;
    int p = lower_bound(x + 1, x + n + 1, y) - x;
    cout << dfs1(b, y, r, p, 1) << ' ';
  }
}

void Solve2() {
  cin >> n >> q;
  for (int i = 1; i <= n; i++) {
    cin >> a[i], ts[i] = -1;
  }
  for (int i = 1; i <= n; i++) {
    cin >> x[i];
  }
  while (q--) {
    ll b, y, r;
    cin >> b >> y >> r;
    int p = lower_bound(x + 1, x + n + 1, y) - x;
    cout << dfs2(b, y, r, p, 1, 0) << ' ';
  }
}

void Solve3() {
  cin >> n >> q;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    as[i] = as[i - 1] + a[i];
  }
  for (int i = 1; i <= n; i++) {
    cin >> x[i];
    rs[i] = x[i] - x[1];
  }
  for (int i = 1; i <= n; i++) {
    bs[i] = max(bs[i - 1], 1ll * a[i] - as[i - 1]);
  }
  rs[n + 1] = bs[n + 1] = 1e18;
  while (q--) {
    ll b, y, r;
    cin >> b >> y >> r;
    int r_ans = upper_bound(rs + 1, rs + n + 1, r - x[1] + y) - rs;
    int b_ans = upper_bound(bs + 1, bs + n + 1, b) - bs;
    if (rs[r_ans] > r - x[1] + y && r_ans) r_ans--;
    if (bs[b_ans] > b && b_ans) b_ans--;
    cout << b + as[min(r_ans, b_ans)] << ' ';
  }
}

int main() {
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  int c, t;
  cin >> c >> t;
  for (int i = 1; i <= t; i++) {
    if ((c >= 15 && c <= 17)) Solve3();
    else if ((c >= 1 && c <= 6) || (c >= 10 && c <= 12) || !c) Solve2();
    else Solve2();
    cout << '\n';
  }
  return 0;
}
// cmp brave.out brave4.ans
