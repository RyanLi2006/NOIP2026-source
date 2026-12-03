#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int kN = 5e5 + 5;

ll a[kN], x[kN], sum[kN], maxi[kN], maxa;
int C, T, n, Q;

void Solve1 () {
  for (int i = 1; i <= n; ++i) {
    sum[i] = sum[i - 1] + a[i];
  }
  for (ll b, y, r; Q--; ) {
    cin >> b >> y >> r;
    bool dir = 1;
    int rt = upper_bound (x + 1, x + 1 + n, y) - x;
    int lt = rt - 1;
    for (; ; ) {
      if ((lt == 0 || a[lt] > b) && (rt == n + 1 || a[rt] > b)) {
        break;
      }
      if (!r || (dir && rt == n + 1) || (!dir && lt == 0) || (!dir && r < y - x[lt]) || (dir && r < x[rt] - y)) {
        break;
      }
      if (b >= maxa) {
        if (!dir) {
          int pos = lower_bound (x + 1, x + 1 + lt, y - r) - x;
          b += sum[lt] - sum[pos - 1];
        } else {
          int pos = upper_bound (x + rt, x + 1 + n, y + r) - x - 1;
          b += sum[pos] - sum[rt - 1];
        }
        break;
      }
      if (dir) {
        r -= x[rt] - y; y = x[rt];
        if (a[rt] > b) {
          dir ^= 1;
        } else {
          b += a[rt++];
        }
      } else {
        r -= y - x[lt]; y = x[lt];
        if (a[lt] > b) {
          dir ^= 1;
        } else {
          b += a[lt--];
        }
      }
    }
    cout << b << ' ';
  }
  cout << '\n';
}

void Solve2 () {
  maxi[0] = -1e18;
  for (int i = 1; i <= n; ++i) {
    sum[i] = sum[i - 1] + a[i];
    a[i] = a[i] - sum[i - 1];
    maxi[i] = max (maxi[i - 1], a[i]);
  }

  for (ll b, y, r; Q--; ) {
    cin >> b >> y >> r;
    int rt = upper_bound (x + 1, x + 1 + n, y + r) - x - 1;
    if (rt == 0) {
      cout << b << ' ';
      continue;
    }

    int lt = 0; ++rt;
    for (int mid; lt + 1 < rt; ) {
      mid = lt + rt >> 1;
      if (maxi[mid] > b) {
        rt = mid;
      } else {
        lt = mid;
      }
    }
    cout << b + sum[lt] << ' ';
  }
  cout << '\n';
}

int main () {
  freopen ("brave.in", "r", stdin);
  freopen ("brave.out", "w" stdout);
  cin.tie (0)->sync_with_stdio (0);

  for (cin >> C >> T; T--; ) {
    cin >> n >> Q;
    maxa = -1e18;
    for (int i = 1; i <= n; ++i) {
      cin >> a[i];
      maxa = max (maxa, a[i]);
    }
    for (int i = 1; i <= n; ++i) {
      cin >> x[i];
    }

    if (C >= 15 && C <= 17) {
      Solve2 ();
    } else {
      Solve1 ();
    }
  }
  return 0;
}