#include <algorithm>
#include <cstring>
#include <cassert>
#include <iostream>
#include <vector>
#include <numeric>

using namespace std;
using LL = long long;
using PII = pair<int, int>;
constexpr int kN = 5e5 + 1;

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
  // cerr << R << ' ' << w << ' ' << x << ' ' << l << ' ' << r << ' ' << (t[x] + tmp).rm << ' ' << (t[x] + tmp).sum << '\n';
  if (R < l)  return l;
  if (r <= R && (t[x] + tmp).rm <= w)  return tmp = t[x] + tmp, l;
  if (l == r)  return r + 1;

  int mid = (l + r) / 2;
  int fr = FindL(R, w, 2 * x + 1, mid + 1, r);
  if (fr > mid + 1)  return fr;
  return FindL(R, w, 2 * x, l, mid);
}
int FindL(int R, int w) { tmp = {0, 0}; return FindL(R, w, 1, 1, n); }

LL Solve(int b, int y, LL r) {
  int L = upper_bound(X + 1, X + n + 1, y) - X, R = L - 1;
  LL ret = b;
  for (bool lst = 1; ; ) {
    int np = FindR(R + 1, min(ret, LL(1e9))), t = X[np + 1] - y;
    // cerr << L << ' ' << R << ' ' << ret << ' ' << r << ' ' << np << ' ' << t << '\n';
    if (r < t) {
      np = upper_bound(X + R + 1, X + n + 1, y + r) - X - 1;
    // cout << y << ' ' << r << ' ' << pre[np] << ' ' << pre[R] << '\n';
      return ret + pre[np] - pre[R];
    }
    // cerr << np << ' ' << R << ' ' << tmp.sum << '\n';
    assert(tmp.sum == pre[np] - pre[R]);
    ret += tmp.sum;
    if (np == n)  return ret;
    if (np == R && !lst)  return ret;
    else if (np == R)  lst = 0;
    else  lst = 1;
    y = X[np + 1], r -= t, R = np;


    np = FindL(L - 1, min(ret, LL(1e9))), t = y - X[np - 1];
    if (r < t) {
      np = lower_bound(X + 1, X + L, y - r) - X;
      // cerr << ret << ' ' << L << ' ' << np << '\n';
      return ret + pre[L - 1] - pre[np - 1];
    }
    // cerr << tmp.rm << ' ' << tmp.sum << '\n';
    assert(tmp.sum == pre[L - 1] - pre[np - 1]);
    ret += tmp.sum;
    // cerr << L << ' ' << R << ' ' << ret << ' ' << r << ' ' << np << ' ' << t << '\n';
    if (np == 1)  return ret;
    if (np == L && !lst)  return ret;
    else if (np == L)  lst = 0;
    else  lst = 1;
    y = X[np - 1], r -= t, L = np;
  }
}

int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  for (cin >> Tc >> T; T--;) {
    cin >> n >> q;
    X[0] = -1e9, X[n + 1] = 1e9;
    for (int i = 1; i <= n; i++)  cin >> A[i], pre[i] = pre[i - 1] + A[i];
    for (int i = 1; i <= n; i++)  cin >> X[i];
    Build(1, 1, n);
    for (int b, y; q--;) {
      LL r;  cin >> b >> y >> r;
      cout << Solve(b, y, r) << ' ';
    }
    cout << '\n';
  }
  return 0;
}