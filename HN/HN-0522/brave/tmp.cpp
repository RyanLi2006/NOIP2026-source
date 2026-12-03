#include <bits/stdc++.h>
// #define DEBUG
#define fi first
#define se second

using namespace std;
using LL = long long;
bool Mbe;

const int N = 5e5 + 5;
int n, q;
LL a[N], x[N], mx, sum[N], pre[N], st1[N][20], st2[N][20];

LL Qry1(int l, int r) {
  int k = __lg(r - l + 1);
  return max(st1[l][k], st1[r - (1 << k) + 1][k]);
}

LL Qry2(int l, int r) {
  int k = __lg(r - l + 1);
  return max(st2[l][k], st2[r - (1 << k) + 1][k]);
}

LL Qry(LL b, LL y, LL k) {
  if (y < x[1]) {
    int p1 = upper_bound(x + 1, x + n + 1, y + k) - x - 1;
    int p2 = upper_bound(pre + 1, pre + n + 1, b) - pre - 1;
    return b + sum[min(p1, p2)];
  }
  bool d = 1, los = 0;
  int l = upper_bound(x + 1, x + n + 1, y) - x - 1;
  int r = lower_bound(x + 1, x + n + 1, y) - x;
  for (LL t = 0; (l || d) && (r <= n || !d);) {
    if (b >= mx) {
      if (d) {
        int pos = upper_bound(x + 1, x + n + 1, y + k - t) - x - 1;
        return b + sum[pos] - sum[r - 1];
      } else {
        int pos = lower_bound(x + 1, x + n + 1, y - (k - t)) - x;
        return b + sum[l] - sum[pos - 1];
      }
    }
    if (d) {
      int pos = upper_bound(x + 1, x + n + 1, y + k - t) - x - 1;
      int l1 = r - 1, r1 = n + 1;
      for (int o; l1 + 1 < r1;) {
        o = l1 + r1 >> 1;
        b - sum[r - 1] >= Qry1(r, o) ? l1 = o : r1 = o;
      }
      int fn = min(l1 + 1, pos + 1);
      t += x[fn] - y, y = x[fn];
      b += sum[fn - 1] - sum[r - 1], r = fn;
      if (l1 == pos) return b;
      if (fn - 1 == r - 1 && los) return b;
      los = 1, d ^= 1;
    } else {
      int pos = lower_bound(x + 1, x + n + 1, y - (k - t)) - x;
      int l1 = 0, r1 = l + 1;
      for (int o; l1 + 1 < r1;) {
        o = l1 + r1 >> 1;
        b + sum[l] >= Qry2(o, l) ? r1 = o : l1 = o;
      }
      int fn = max(r1 - 1, pos - 1);
      t += y - x[fn], y = x[fn];
      b += sum[l] - sum[fn], l = fn;
      if (r1 == pos) return b;
      if (fn + 1 == l + 1 && los) return b;
      los = 1, d ^= 1;
    }
  }
  return b;
}

void Solve() {
  cin >> n >> q, mx = 0;
  for (int i = 1; i <= n; i++) {
    cin >> a[i], mx = max(mx, a[i]);
    sum[i] = sum[i - 1] + a[i], pre[i] = max(pre[i - 1], a[i] - sum[i - 1]), st1[i][0] = a[i] - sum[i - 1];
  }
  for (int i = 1; i <= n; i++) cin >> x[i], st2[i][0] = a[i] + sum[i - 1];
  for (int j = 1; (1 << j) <= n; j++) {
    for (int i = 1; i + (1 << j) - 1 <= n; i++) {
      st1[i][j] = max(st1[i][j - 1], st1[i + (1 << j - 1)][j - 1]);
      st2[i][j] = max(st2[i][j - 1], st2[i + (1 << j - 1)][j - 1]);
    }
  }
  for (LL b, y, k; q; q--) {
    cin >> b >> y >> k;
    cout << Qry(b, y, k) << " ";
  }
  cout << "\n";
}

bool Med;
int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);

  int tid, t;
  for (cin >> tid >> t; t; t--) Solve();

#ifdef DEBUG
  cerr << clock() << "ms, " << abs(&Mbe - &Med) / 1048576.0 << "MB";
#endif
  return 0;
}
// 8:45~9:10 brute
// 10:20~10:31 B
// 10:32~10:37 C

/*
b >= a[i] - sum[i - 1]
*/