#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pil = pair<int, ll>;

template <class T>
void cmax(T &x, T y) { if (x < y) x = y; }
template <class T>
void cmin(T &x, T y) { if (x > y) x = y; }

constexpr int N = 5e5 + 5;
int n, q, prv[N], nxt[N];
int L[20][N], R[20][N];
int dL[N], dR[N];
ll a[N], s[N], X[N];

ll Solve(ll b, ll x, ll d) {
  int p = upper_bound(X + 1, X + n + 1, x) - X, q = p - 1;
  while (true) {
    if (p > n) break;
    bool suc = false;
    int v = p;
    // while (v != n + 1) {
    //   if (a[v] - s[v - 1] > b - s[p - 1]) break;
    //   v = nxt[v];
    // }
    for (int z = __lg(dR[p]); z >= 0; z--) {
      int nv = R[z][v];
      if (nv == n + 1) continue;
      if (a[nv] - s[nv - 1] <= b - s[p - 1]) v = nv;
    }
    if (a[v] - s[v - 1] <= b - s[p - 1]) v = nxt[v];

    // if (B < v) {
    if (X[v] - x > d) {
      int B = upper_bound(X + p, X + n + 1, x + d) - X - 1;
      b += s[B] - s[p - 1];
      break;
    }
    suc |= p != v;
    b += s[v - 1] - s[p - 1];
    d -= X[v] - x, x = X[v], p = v;
    if (p == n + 1) break;

    if (q < 1) break;
    int u = q;
    // while (u != 0) {
    //   if (a[u] + s[u] > b + s[q]) break;
    //   u = prv[u];
    // }
    for (int z = __lg(dL[q]); z >= 0; z--) {
      int nu = L[z][u];
      if (nu == 0) continue;
      if (a[nu] + s[nu] <= b + s[q]) u = nu;
    }
    if (a[u] + s[u] <= b + s[q]) u = prv[u];

    // if (B > u) {
    if (x - X[u] > d) {
      int B = lower_bound(X + 1, X + q + 1, x - d) - X;
      b += s[q] - s[B - 1];
      break;
    }
    suc |= q != u;
    b += s[q] - s[u];
    d -= x - X[u], x = X[u], q = u;
    if (q == 0) break;
    if (!suc) break;
  }
  return b;
}

void solve() {
  cin >> n >> q;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    s[i] = s[i - 1] + a[i];
  }
  dL[0] = 0, dR[n + 1] = 0;
  vector<pil> stk;
  for (int i = n; i >= 1; i--) {
    while (stk.size() && a[i] - s[i - 1] >= stk.back().second) stk.pop_back();
    nxt[i] = stk.size() ? stk.back().first : n + 1;
    stk.emplace_back(i, a[i] - s[i - 1]);
    dR[i] = dR[nxt[i]] + 1;
  }
  stk.clear();
  for (int i = 1; i <= n; i++) {
    while (stk.size() && a[i] + s[i] >= stk.back().second) stk.pop_back();
    prv[i] = stk.size() ? stk.back().first : 0;
    stk.emplace_back(i, a[i] + s[i]);
    dL[i] = dL[prv[i]] + 1;
  }
  L[0][0] = 0, R[0][n + 1] = n + 1;
  for (int i = 1; i <= n; i++) {
    L[0][i] = prv[i], R[0][i] = nxt[i];
  }
  for (int i = 1; i < 20; i++) {
    L[i][0] = 0, R[i][n + 1] = n + 1;
    for (int j = 1; j <= n; j++) {
      L[i][j] = L[i - 1][L[i - 1][j]];
      R[i][j] = R[i - 1][R[i - 1][j]];
    }
  }
  for (int i = 1; i <= n; i++) {
    cin >> X[i];
  }
  X[0] = -1e18, X[n + 1] = 1e18;
  for (int _ = 1; _ <= q; _++) {
    ll b, x, d; cin >> b >> x >> d;
    cout << Solve(b, x, d) << " \n"[_ == q];
  }
}

int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr), cout.tie(nullptr);

  int task, tests; cin >> task >> tests;
  while (tests--) {
    solve();
  }
  cerr << "Time = " << clock() * 1e3 / CLOCKS_PER_SEC << " ms\n";
}
// g++ -o T brave_elegent.cpp -O2 -std=c++14 -fsanitize=undefined,address