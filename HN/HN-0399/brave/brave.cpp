#include <bits/stdc++.h>
#define int long long

using namespace std;

const int kMaxN = 5e5 + 5, kL = 21, kInf = 1e18;

int cid, T, n, q, a[kMaxN], p[kMaxN], s[kMaxN];
int f[kMaxN][kL], f2[kMaxN][kL], pw[kMaxN];

inline int Q(int x, int y) {
  int k = pw[y - x + 1];
  return max(f[x][k], f[y - (1 << k) + 1][k]);
}
inline int Q2(int x, int y) {
  int k = pw[y - x + 1];
  return max(f2[x][k], f2[y - (1 << k) + 1][k]);
}
inline int W(int x, int v) { // 找到 x 后第一个 f>v 的位置
  int l = x - 1, r = n + 1;
  for (; l + 1 < r;) {
    int mid = (l + r) / 2;
    if (Q(x, mid) > v) r = mid;
    else l = mid;
  }
  return r;
}
inline int W2(int x, int v) { // 找到 x 前第一个 f2>v 的位置
  int l = 0, r = x + 1;
  for (; l + 1 < r;) {
    int mid = (l + r) / 2;
    if (Q2(mid, x) > v) l = mid;
    else r = mid;
  }
  return l;
}

signed main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  pw[0] = -1;
  for (int i = 1; i <= 5e5; i++) pw[i] = pw[i / 2] + 1;
  for (cin >> cid >> T; T--;) {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
      cin >> a[i];
      s[i] = s[i - 1] + a[i];
    }
    for (int i = 1; i <= n; i++) cin >> p[i];
    p[0] = -kInf;
    p[n + 1] = kInf;
    a[0] = kInf;
    a[n + 1] = kInf;
    for (int i = 1; i <= n; i++) {
      f[i][0] = a[i + 1] - s[i];
      f2[i][0] = a[i] + s[i];
    }
    for (int j = 1; j < kL; j++) {
      for (int i = 1; i + (1 << j) - 1 <= n; i++) {
        f[i][j] = max(f[i][j - 1], f[i + (1 << j - 1)][j - 1]);
        f2[i][j] = max(f2[i][j - 1], f2[i + (1 << j - 1)][j - 1]);
      }
    }
    for (int x, y, z; q--;) { // 攻击力、坐标、时长
      cin >> x >> y >> z;
      int o = lower_bound(p + 1, p + n + 1, y) - p;
      if (p[o] - y > z) {
        cout << x << ' ';
        // if (test != q) cout << ' ';
        continue;
      }
      z -= p[o] - y;
      int l, r; // 击败的怪物区间
      int pos; // 主角在的位置
      int d = 0; // 0:正方向,1:负方向
      if (x >= a[o]) {
        l = r = pos = o;
        x += a[o];
      } else {
        if (p[o] - p[o - 1] > z || x < a[o - 1]) {
          cout << x << ' ';
        // if (test != q) cout << ' ';
          continue;
        }
        z -= p[o] - p[o - 1];
        l = r = pos = o - 1;
        x += a[o - 1];
        d = 1;
      }
      int cnt = 0;
      for (;;) { // log 次
        cnt++;
        if (!d) {
          if (r >= n) break;
          if (abs(p[r] - p[pos]) > z) break;
          z -= abs(p[r] - p[pos]);
          pos = r;
          int nr = W(r, x - s[r]); // 扩展到 nr
          if (nr == r && cnt > 1) break;
          if (abs(p[nr + 1] - p[r]) > z) {
            int k = upper_bound(p + 1, p + n + 1, z + p[r]) - p;
            // assert(k >= 1);
            k--;
            x += s[k] - s[r];
            break;
          }
          // if (nr == n) {
          //   x += s[n] - s[r];
          //   break;
          // }
          z -= abs(p[nr + 1] - p[r]);
          x += s[nr] - s[r];
          r = nr, pos = nr + 1;
          d ^= 1;
          continue;
        }
        // d=1
        if (l <= 1) break;
        if (abs(p[l] - p[pos]) > z) break;
        z -= abs(p[l] - p[pos]);
        pos = l;
        int nl = W2(l, x + s[l - 1]) + 1;
        if (nl == l && cnt > 1) break;
        if (abs(p[nl - 1] - p[l]) > z) {
          int k = lower_bound(p + 1, p + n + 1, p[l] - z) - p;
          x += s[l - 1] - s[k - 1];
          break;
        }
        // if (nl == 1) {
        //   x += s[l - 1];
        //   break;
        // }
        z -= abs(p[nl - 1] - p[l]);
        x += s[l - 1] - s[nl - 1];
        l = nl, pos = nl - 1;
        d ^= 1;
      }
      cout << x << ' ';
      // if (test != q) cout << ' ';
    }
    // if (Test != T) cout << '\n';
    cout << '\n';
  }
}
/*
还真就大模拟，汉语你赢了

0 1
3 1
-2 0 2
100 1 100
1 -1 1000000000000

Answer:4 4 4 4 4 5
Output:4 4 5 5 5 5
*/