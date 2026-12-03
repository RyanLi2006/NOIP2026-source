#include <bits/stdc++.h>
// #define DEBUG
#define fi first
#define se second

using namespace std;
using LL = long long;
bool Mbe;

const int N = 5e5 + 5;
int n, q;
LL a[N], x[N], mx, sum[N], pre[N];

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
    int to = (d ? r : l);
    t += abs(x[to] - y);
    if (t > k) return b;
    y = x[to];
    if (b >= a[to]) {
      b += a[to], los = 0;
      d ? r++ : l--;
    } else {
      if (los) return b;
      los = 1, d ^= 1;
    }
  }
  return b;
}

void Solve() {
  cin >> n >> q, mx = 0;
  for (int i = 1; i <= n; i++) {
    cin >> a[i], mx = max(mx, a[i]);
    sum[i] = sum[i - 1] + a[i], pre[i] = max(pre[i - 1], a[i] - sum[i - 1]);
  }
  for (int i = 1; i <= n; i++) cin >> x[i];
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