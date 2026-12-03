#include <algorithm>
#include <cstring>
#include <cassert>
#include <iostream>
#include <vector>
#include <numeric>

using namespace std;
using LL = long long;
using PII = pair<int, int>;
constexpr int kN = 5e5 + 3;

int Tc, T, n, q, A[kN], X[kN];
LL pre[kN];
struct Node {
  int lm, rm;  LL sum;
  Node operator+(const Node &x) const {
    return {max(LL(lm), x.lm - sum), max(LL(x.rm), rm - x.sum), sum + x.sum};
  }
} t[1 << 20];

void Build(int x, int l, int r) {
  if (l == r)
    return t[x] = {A[l], A[l], A[l]}, void();
  int mid = (l + r) / 2;
  Build(2 * x, l, mid);
  Build(2 * x + 1, mid + 1, r);
  t[x] = t[2 * x] + t[2 * x + 1];
}
Node tmp;
int FindR(int L, int w, int x, int l, int r) {
  if (r < L)  return r;
  if (L <= l && (tmp + t[x]).lm <= w)  return tmp = tmp + t[x], r;
  if (l == r)  return l - 1;

  int mid = (l + r) / 2;
  int fl = FindR(L, w, 2 * x, l, mid);
  if (fl < mid)  return fl;
  return FindR(L, w, 2 * x + 1, mid + 1, r);
}
int FindR(int L, int w) { tmp = {0, 0}; return FindR(L, w, 1, 1, n); }

int FindL(int R, int w, int x, int l, int r) {
  if (R < l)  return l;
  if (r <= R && (t[x] + tmp).rm <= w)  return tmp = t[x] + tmp, l;
  if (l == r)  return r + 1;

  int mid = (l + r) / 2;
  int fr = FindL(R, w, 2 * x + 1, mid + 1, r);
  if (fr > mid + 1)  return fr;
  return FindL(R, w, 2 * x, l, mid);
}
int FindL(int R, int w) { tmp = {0, 0}; return FindL(R, w, 1, 1, n); }

int nxt[kN], lst[kN];

LL Solve(int b, int y, LL r) {
  int L = upper_bound(X + 1, X + n + 1, y) - X, R = L - 1;
  LL ret = b;
  for (bool st = 1; ; ) {
    if (R == n)  return ret;
    for (; ret >= A[R + 1];) {
      // cerr << 'R';
      int v = nxt[R + 1], t = X[v + 1] - y;
      st = 1;
      // cout << ret << ' ' << R << ' ' << v << ' ' << r << ' ' << t << '\n';
      if (r < t) {
        v = upper_bound(X + R + 1, X + n + 1, y + r) - X - 1;
        return ret + pre[v] - pre[R];
      }
      ret += pre[v] - pre[R], r -= t, R = v, y = X[R + 1];
      if (R == n)  return ret;
    }
    {
      int v = R, t = X[v + 1] - y;
      if (r < t) {
        v = upper_bound(X + R + 1, X + n + 1, y + r) - X - 1;
        return ret + pre[v] - pre[R];
      }
      ret += pre[v] - pre[R], r -= t, R = v, y = X[R + 1];
      if (!st)  return ret;
      st = 0;
    }

    // cout << L << ' ' << R << ' ' << ret << ' ' << r << ' ' << y << '\n';
    if (L == 1)  return ret;
    for (; ret >= A[L - 1];) {
      // cerr << 'L';
      int v = lst[L - 1], t = y - X[v - 1];
      // cerr << L << ' ' << R << ' ' << ret << ' ' << v << ' ' << y << ' ' << r << ' ' << t << '\n';
      st = 1;
      if (r < t) {
        v = lower_bound(X + 1, X + L, y - r) - X;
        return ret + pre[L - 1] - pre[v - 1];
      }
      ret += pre[L - 1] - pre[v - 1], r -= t, L = v, y = X[L - 1];
      if (L == 1)  return ret;
    }
    {
      int v = L, t = y - X[v - 1];
      if (r < t) {
        v = lower_bound(X + 1, X + L, y - r) - X;
        return ret + pre[L - 1] - pre[v - 1];
      }
      ret += pre[L - 1] - pre[v - 1], r -= t, L = v, y = X[L - 1];
      if (!st)  return ret;
      st = 0;
    }
  }
}

int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  for (cin >> Tc >> T; T--;) {
    cin >> n >> q;
    X[0] = -1e9, X[n + 1] = 1e9, A[0] = A[n + 1] = 0;
    for (int i = 1; i <= n; i++)  cin >> A[i], pre[i] = pre[i - 1] + A[i];
    for (int i = 1; i <= n; i++)  cin >> X[i];
    Build(1, 1, n);
    for (int i = 1; i <= n; i++) {
      nxt[i] = FindR(i + 1, 2 * A[i]);
      lst[i] = FindL(i - 1, 2 * A[i]);
    }
    for (int b, y; q--;) {
      LL r; cin >> b >> y >> r;
      cout << Solve(b, y, r) << ' ';
    }
    cout << '\n';
  }
  return 0;
}