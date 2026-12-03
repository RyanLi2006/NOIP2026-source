#include <bits/stdc++.h>
#define int long long

using namespace std;
using Pii = pair<int, int>;

const int N = 5e5 + 5;

int t, n, q, a[N], b[N], s[N];
vector<Pii> pr[N], sf[N];

int S(int p, int v, int x, int c) {
  int lmn = p, rmx = p - 1;
  for (int i = 0, j = 0, o = 1, h = 0;;) {
    if (o) {
      if (j == sf[p].size()) {
        return v + s[max((int)(lower_bound(b + 1, b + n + 1, c + x + 1) - b - 1), rmx)] - s[rmx];
      }
      if (b[sf[p][j].first] - c > x) {
        v += s[max((int)(lower_bound(b + 1, b + n + 1, c + x + 1) - b - 1), rmx)] - s[rmx];
        return v;
      }
      v += s[sf[p][j].first - 1] - s[rmx];
      x -= b[sf[p][j].first] - c;
      if (v < a[sf[p][j].first]) {
        o ^= 1;
        c = b[sf[p][j].first];
        h = (rmx == sf[p][j].first - 1 ? h + 1 : 0);
        rmx = sf[p][j].first - 1;
      } else {
        c = b[sf[p][j].first];
        rmx = sf[p][j].first;
        v += a[sf[p][j++].first];
        h = 0;
      }
      if (h == 2) {
        return v;
      }
    } else {
      if (i == pr[p - 1].size()) {
        return v + s[lmn - 1] - s[min((int)(lower_bound(b + 1, b + n + 1, c - x) - b - 1), lmn - 1)];
      }
      if (c - b[pr[p - 1][i].first] > x) {
        v += s[lmn - 1] - s[min((int)(lower_bound(b + 1, b + n + 1, c - x) - b - 1), lmn - 1)];
        return v;
      }
      v += s[lmn - 1] - s[pr[p - 1][i].first];
      x -= c - b[pr[p - 1][i].first];
      if (v < a[pr[p - 1][i].first]) {
        o ^= 1;
        h = (lmn == pr[p - 1][i].first + 1 ? h + 1 : 0);
        c = b[pr[p - 1][i].first];
        lmn = pr[p - 1][i].first + 1;
      } else {
        c = b[pr[p - 1][i].first];
        lmn = pr[p - 1][i].first;
        v += a[pr[p - 1][i++].first];
        h = 0;
      }
      if (h == 2) {
        return v;
      }
    }
  }
  return 0;
}

signed main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  cin.tie(0)->ios::sync_with_stdio(0);
  for (cin >> t >> t; t--;) {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
      cin >> a[i];
      s[i] = s[i - 1] + a[i];
    }
    for (int i = 1; i <= n; i++) {
      cin >> b[i];
    }
    for (int i = 1; i <= n; i++) {
      pr[i].push_back({i, a[i]});
      for (auto [j, v] : pr[i - 1]) {
        if (v > a[i]) {
          pr[i].push_back({j, v - a[i]});
        }
      }
    }
    for (int i = n; i >= 1; i--) {
      sf[i].push_back({i, a[i]});
      for (auto [j, v] : sf[i + 1]) {
        if (v > a[i]) {
          sf[i].push_back({j, v - a[i]});
        }
      }
    }
    for (int x, y, z; q--;) {
      cin >> x >> y >> z;
      int p = lower_bound(b + 1, b + n + 1, y) - b;
      cout << S(p, x, z, y) << ' ';
    }
    cout << '\n';
    for (int i = 1; i <= n; i++) {
      pr[i].clear();
      sf[i].clear();
    }
  }
  return 0;
}
/*
g++ brave.cpp -o brave -O2 -std=c++14 -Wall -Wextra && ./brave
 */