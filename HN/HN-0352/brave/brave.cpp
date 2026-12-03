#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 5e5 + 5;
int n, q;
ll a[N], p[N], mx, s[N];
ll b[N << 1], cnt, h[N << 1];
struct M {
  ll x, v, r;
} qry[N];
inline bool cmp(int x, int y) { return qry[x].x < qry[y].x; }
ll tr[N << 3];
void build(int p = 1, int l = 1, int r = cnt) {
  if (l == r) {
    tr[p] = h[l];
    return ;
  }
  int mid = l + r >> 1;
  build(p << 1, l, mid), build(p << 1 | 1, mid + 1, r);
  tr[p] = max(tr[p << 1], tr[p << 1 | 1]);
}
int ask1(int x, ll y, int p = 1, int l = 1, int r = cnt) {
  if (y >= tr[p])
    return 0;
  if (l == r)
    return l;
  int mid = l + r >> 1;
  if (x <= mid)
    return ask1(x, y, p << 1, l, mid);
  int now = ask1(x, y, p << 1 | 1, mid + 1, r);
  if (!now)
    return ask1(x, y, p << 1, l, mid);
  return now;
}
int ask2(int x, ll y, int p = 1, int l = 1, int r = cnt) {
  if (y >= tr[p])
    return cnt + 1;
  if (l == r)
    return l;
  int mid = l + r >> 1;
  if (x > mid)
    return ask2(x, y, p << 1 | 1, mid + 1, r);
  int now = ask2(x, y, p << 1, l, mid);
  if (now == cnt + 1)
    return ask2(x, y, p << 1 | 1, mid + 1, r);
  return now;
}
int gl(int nid, ll tim) {
  int l = 1, r = cnt, to = 0;
  while (l <= r) {
    int mid = l + r >> 1;
    if (b[nid] - b[mid] > tim)
      to = mid, l = mid + 1;
    else
      r = mid - 1;
  }
  return to;
}
int gr(int nid, ll tim) {
  int l = 1, r = cnt, to = cnt + 1;
  while (l <= r) {
    int mid = l + r >> 1;
    if (b[mid] - b[nid] > tim)
      to = mid, r = mid - 1;
    else
      l = mid + 1;
  }
  return to;
}
ll ask(int l, int r) {
  if (l > r) return 0;
  return s[r] - s[l - 1];
}
void solve() {
  cin >> n >> q;
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  for (int i = 1; i <= n; i++)
    cin >> p[i], b[++cnt] = p[i];
  for (int i = 1; i <= q; i++) {
    cin >> qry[i].v >> qry[i].x >> qry[i].r;
    b[++cnt] = qry[i].x;
  }
  sort(b + 1, b + cnt + 1), cnt = unique(b + 1, b + cnt + 1) - b - 1;
  for (int i = 1; i <= n; i++) {
    p[i] = lower_bound(b + 1, b + cnt + 1, p[i]) - b;
    h[p[i]] = a[i];
  }
  for (int i = 1; i <= q; i++) {
    qry[i].x = lower_bound(b + 1, b + cnt + 1, qry[i].x) - b;
    h[qry[i].x] = 0;
  }
  for (int i = 1; i <= cnt; i++)
    s[i] = s[i - 1] + h[i];
  build();
  for (int i = 1; i <= q; i++) {
    int nid = qry[i].x; ll now = qry[i].v; ll tim = qry[i].r;
    int op = 0;
    ll lst[2] = {-510, -510};
    int nl = nid, nr = nid;
    while (tim >= 0) {
      if (lst[op] == now)
        break;
      if (!op) {
        int to = ask2(nid, now), tto = gr(nid, tim);
        to = min(to, tto);
        if (to > cnt) {
          now += ask(nr, cnt);
          break;
        }
        if (to == tto) {
          now += ask(nr, to - 1);
          break;
        }
        now += ask(nr, to - 1), tim -= b[to] - b[nid], nr = nid = to;
        if (now < h[nid]) {
          lst[op] = now;
          tim -= b[nid] - b[nid - 1];
          op ^= 1, nid--;
        }
      }
      else {
        int to = ask1(nid, now), tto = gl(nid, tim);
        to = max(to, tto);
        if (!to) {
          now += ask(1, nl);
          break;
        }
        if (to == tto) {
          now += ask(to + 1, nl);
          break;
        }
        now += ask(to + 1, nl), tim -= b[nid] - b[to], nl = nid = to;
        if (now < h[nid]) {
          lst[op] = now;
          tim -= b[nid + 1] - b[nid];
          nid++, op ^= 1;
        }
      }
    }
    cout << now << ' ';
  }
  cout << '\n';
  cnt = 0;
}
int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  int T;
  cin >> T >> T;
  while (T--)
    solve();
  return 0;
}