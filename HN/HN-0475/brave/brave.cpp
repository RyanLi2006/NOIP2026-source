#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;
using Int = __int128;
/*
12:20 to T4.
12:45 sleppppp.
*/
const int N = 5e5 + 3, LOG = 20, INF = 2e9;

struct Node {
  ll pre, nxt, x, c;
} p[N];

int cid, Test, n, q, a[N], x[N];
ll dp[N][2], Pre[N];

void bild_list () {
  for (int i = 0; i <= n + 1; ++i) {
    p[i].pre = i - 1, p[i].nxt = i + 1;
    p[i].c = a[i], p[i].x = x[i];
  }
}

void delt (int x) {
  Node u = p[x];
  p[u.pre].nxt = u.nxt;
  p[u.nxt].pre = u.pre;
}

void Solve () {
  cin >> n >> q;
  a[0] = a[n + 1] = INF;
  x[0] = -INF, x[n + 1] = INF;
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
    Pre[i] = Pre[i - 1] + a[i];
  }
  for (int i = 1; i <= n; ++i) {
    cin >> x[i];
  }
  if (cid >= 15 && cid <= 17) {
    for (int i = 1; i <= n; ++i) {
      dp[i][0] = max (dp[i - 1][0], a[i] - dp[i - 1][1]);
      dp[i][1] = dp[i - 1][1] + a[i];
    }
    for (ll b, R, y; q--; ) {
      cin >> b >> y >> R;
      int p1 = upper_bound (x + 1, x + n + 1, y + R) - x;
      int l = 1, r = n, res = 0;
      while (l <= r) {
        int mid = l + r >> 1;
        if (dp[mid][0] <= b) {
          l = mid + 1, res = mid;
        } else {
          r = mid - 1;
        }
      }
      cout << b + dp[min (p1 - 1, res)][1] << ' ';
    }
    cout << '\n';
    return ;
  }
  for (ll b, r, y; q--; ) {
    cin >> b >> y >> r;
    bild_list ();
    bool dir = 1;
    int d = 0;
    int pos = lower_bound (x + 1, x + n + 1, y) - x;
//    cerr << " " << pos << " " << b << " " << r << '\n';
    if (p[pos].x - y <= r) {
      r -= p[pos].x - y;
      if (b >= p[pos].c) {
        b += p[pos].c;
        delt (pos);
      } else {
        dir ^= 1;
        ++d;
      }
    } else r = -1;
//    cerr << " " << pos << " " << b << " " << r << '\n';
    while (d < 2 && r > 0) {
      if (dir) {
        int to = p[pos].nxt;
        if (p[to].x - p[pos].x <= r) {
          r -= p[to].x - p[pos].x;
          pos = to;
          if (b >= p[pos].c) {
            b += p[pos].c;
            delt (pos);
            d = 0;
          } else {
            dir ^= 1;
            ++d;
          }
        } else r = -1;
      } else {
        int to = p[pos].pre;
        if (p[pos].x - p[to].x <= r) {
          r -= p[pos].x - p[to].x;
          pos = to;
          if (b >= p[pos].c) {
            b += p[pos].c;
            delt (pos);
            d = 0;
          } else {
            dir ^= 1;
            ++d;
          }
        } else r = -1;
      }
    }
    cout << b << ' ';
  }
  cout << '\n';
}

int main () {
  freopen ("brave.in", "r", stdin);
  freopen ("brave.out", "w", stdout);
  ios :: sync_with_stdio (0), cin.tie (0);
  for (cin >> cid >> Test; Test--; Solve ()) {
  }
  return 0;
}
/*
big#Surprise@26
*/
