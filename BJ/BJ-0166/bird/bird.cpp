#include <bits/stdc++.h>
using namespace std;
using pii = pair<int, int>;
const int N = 5005;
const int M = 5000 * 5000 + 5;
const int mod = 1e9 + 7;
void uadd(int &x, int y) {
  if ((x += y) >= mod) x -= mod;
}
void usub(int &x, int y) {
  if ((x -= y) < 0) x += mod;
}
int n, p, pw[M];
int a[N], s[N];
int f[N][N], g[N], h[N];
int fst[N], lst[N];
struct BIT {
  int c[N];
  vector<int> rec;
  void upd(int x, int v) {
    if (v == 1) rec.push_back(x);
    for (; x <= n; x += x & -x) c[x] += v;
  }
  int qry(int x) {
    int r = 0;
    for (; x; x -= x & -x)
      r += c[x];
    return r;
  }
  int qry(int x, int y) {
    if (x > y) return 0;
    return qry(y) - qry(x - 1);
  }
  void rollback() {
    for (int x : rec)
      upd(x, -1);
    rec.clear();
  }
} bit;
bool chk(int l, int r) {
  if (a[l] != a[r])
    return 0;
  for (int i = l; i <= r; ++i)
    fst[a[i]] = lst[a[i]] = 0;
  for (int i = l; i <= r; ++i) {
    if (a[i] < l || a[i] > r)
      return 0;
    if (!fst[a[i]]) fst[a[i]] = i;
    lst[a[i]] = i;
  }
  for (int i = l; i <= r; ++i) {
    fst[a[i]] = min(fst[a[i]], a[i]);
    lst[a[i]] = max(lst[a[i]], a[i]);
  }
  vector<pii> v;
  for (int i = l; i <= r; ++i)
    if (fst[a[i]] == i)
      v.push_back({i, lst[a[i]]});
  sort(v.begin(), v.end());
  bool flg = 1;
  for (auto [L, R] : v) {
    if (bit.qry(L, R) > 0) {
      flg = 0;
      break;
    }
    bit.upd(R, 1);
  }
  bit.rollback();
  return flg;
}
bool chkv(int v, int l, int r) {
  if (v < l || v > r) return 0;
  if (l == r) return 1;
  if (a[l] == v && a[r] == v) return 0;
  if (a[l] != v && a[r] != v) return 1;
  if (a[l] == v && v == l) return 1;
  if (a[r] == v && v == r) return 1;
  return 0;
}
void solve6() {
  vector<int> p(n);
  int s0 = 0;
  for (int i = 0; i < n; ++i)
    p[i] = a[i + 1], s0 += p[i];
  vector<vector<int>> q;
  set<vector<int>> S;
  q.push_back(p);
  S.insert(p); 
  int ans = pw[s0];
  while (q.size()) {
    vector<int> u = q.back();
    q.pop_back();
    for (int v = 1; v <= n; ++v) {
      for (int l = 1; l <= v; ++l) {
        for (int r = v; r <= n; ++r) {
          vector<int> t = u;
          for (int i = l - 1; i <= r - 1; ++i)
            t[i] = v;
          int sum = 0;
          for (int i = 1; i <= n; ++i)
            sum += t[i - 1];
          if (!S.count(t)) {
            S.insert(t);
            q.push_back(t);
            uadd(ans, pw[sum]);
          }
        }
      }
    }
  }
  cout << ans << '\n';
}
void solve() {
  cin >> n >> p;
  pw[0] = 1;
  for (int i = 1; i <= n * n; ++i)
    pw[i] = 1LL * pw[i - 1] * p % mod;
  for (int i = 1; i <= n; ++i)
    cin >> a[i], s[i] = s[i - 1] + a[i];
  if (n <= 6) {
    solve6();
    return;
  }
  for (int i = 1; i <= n; ++i) {
    f[i][i] = 0;
    for (int j = 1; j <= n; ++j)
      uadd(f[i][i], pw[j]);
  }
  for (int len = 2; len <= n; ++len) {
    for (int l = 1, r = len; r <= n; ++l, ++r) {
      f[l][r] = 0;
      for (int s = l; s <= r; ++s) {
        for (int t = s; t <= r; ++t) {
          for (int v = s; v <= t; ++v) {
            if (!chkv(v, s, t)) continue;
            h[s] = 1;
            for (int i = s + 1; i <= t - 1; ++i) {
              h[i] = 1LL * h[i - 1] * pw[v] % mod;
              for (int k = l + 1; k <= i; ++k) {
                uadd(h[i], 1LL * h[k - 1] * f[k][i] % mod);
                if (chkv(v, k, i))
                  usub(h[i], 1LL * h[k - 1] * pw[v * (i - k + 1)] % mod);
              }
            }
            int c = 1LL * h[t - 1] * pw[2 * v] % mod;
            int s1 = 0, s2 = 0;
            for (int V = s; V <= t; ++V) {
              if (l < s && a[l] == V) ;
              else uadd(s1, pw[V * (s - l)]);
              if (t < r && a[r] == V) ;
              else uadd(s2, pw[V * (r - t)]);
            }
            c = 1LL * c * s1 % mod * s2 % mod;
            uadd(f[l][r], c);
          }
        }
      }
    }
  }
  g[0] = 1;
  for (int i = 1; i <= n; ++i) {
    g[i] = 1LL * g[i - 1] * pw[a[i]] % mod;
    for (int l = 1; l <= i; ++l) {
      uadd(g[i], 1LL * g[l - 1] * f[l][i] % mod);
      if (chk(l, i))
        usub(g[i], 1LL * g[l - 1] * pw[s[i] - s[l - 1]] % mod);
    }
  }
  cout << g[n] << '\n';
}
int main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int cid, T;
  cin >> cid >> T;
  while (T--)
    solve();
  return 0;
}
/*
定义：有效操作是尽量小的操作

*/