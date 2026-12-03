#include <bits/stdc++.h>
#define F(i, a, b) for (int i = (a); i <= (b); ++i)
#define dF(i, a, b) for (int i = (a); i >= (b); --i)
using namespace std;
using u32 = unsigned int;
const int V = 5e3, N = V + 5;
const int P = 1e9 + 7;

int add(int x, int y) { return x += y, min<u32>(x - P, x); }
int sub(int x, int y) { return x -= y, min<u32>(x + P, x); }
int qpow(int x, int y) {
  int res = 1;
  for (; y; x = 1ll * x * x % P, y >>= 1)
    if (y & 1) res = 1ll * res * x % P;
  return res;
}

int n, w, a[N], c[N][N];

namespace C1 {
  const int tot = 117649;
  bool vis[tot]; int b[N];
  void mian() {
    int s = 0, ans = 0; F(i, 1, n) s = (n + 1) * s + a[i];
    queue<int> q; q.push(s), vis[s] = 1;
    while (!q.empty()) {
      int u = q.front(); q.pop();
      dF(i, n, 1) a[i] = u % (n + 1), u /= n + 1;
      int t = 0; F(i, 1, n) t += a[i]; ans = add(ans, qpow(w, t));
      F(l, 1, n) F(x, l, n) F(r, x, n) {
        F(i, 1, n) b[i] = a[i];
        F(i, l, r) b[i] = x;
        int v = 0; F(i, 1, n) v = (n + 1) * v + b[i];
        if (!vis[v]) q.push(v), vis[v] = 1;
      }
    }
    cout << ans << "\n";
    F(i, 0, tot - 1) vis[i] = 0;
  }
}

void mian(int cid, int tid) {
  cin >> n >> w;
  F(i, 1, n) cin >> a[i];
  if (cid == 1 || cid == 2) C1::mian();

}

int main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  F(i, 0, V) c[i][0] = 1;
  F(i, 1, V) F(j, 1, i) c[i][j] = add(c[i - 1][j - 1], c[i - 1][j]);
  int c, t; cin >> c >> t;
  F(i, 1, t) mian(c, i);
  return 0;
}