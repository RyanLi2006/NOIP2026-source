#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int ll
const int N = 5e5 + 7; 
int _;
int n, q;
int a[N], p[N];
int s[N];
int lg[N];
int st1[20][N], st2[20][N];
signed Luogu_UID_947527() {
  cin >> n >> q;
  for (int i = 1; i <= n; ++ i) {
    cin >> a[i];
  }
  for (int i = 1; i <= n; ++ i) {
    cin >> p[i];
  }
  for (int i = 1; i <= n; ++ i) {
    s[i] = s[i - 1] + a[i];
  }
  for (int i = 1; i <= n; ++ i) {
    st1[0][i] = a[i];
    st2[0][i] = a[i];
  }
  for (int j = 1; j <= lg[n]; ++ j) {
    for (int i = 1; i + (1 << j) - 1 <= n; ++ i) {
      st1[j][i] = max(st1[j - 1][i], st1[j - 1][i + (1 << j - 1)] - s[i + (1 << j - 1) - 1] + s[i - 1]);
    }
  } 
  for (int j = 1; j <= lg[n]; ++ j) {
    for (int i = n; i - (1 << j) + 1 >= 1; -- i) {
      st2[j][i] = max(st2[j - 1][i], st2[j - 1][i - (1 << j - 1)] - s[i] + s[i - (1 << j - 1)]);
    }
  } 
  p[0] = p[1] - 1;
  p[n + 1] = p[n] + 1;
  while (q --) {
    int x, tmp, t;
    cin >> x >> tmp >> t;
    int r = upper_bound(p + 1, p + n + 1, tmp) - p;
    if (r > n) {
      cout << x << ' ';
      continue;
    }
    int l = r - 1;
    t -= p[r] - 1 - tmp;
    int lstl = l, lstr = r;
    while (t > 0 && (1 <= l || r <= n)) {
      for (int j = lg[n - r + 1]; ~j; -- j) {
        if (r + (1 << j) - 1 <= n && p[r + (1 << j) - 1] - p[r] + 1 <= t && x >= st1[j][r]) {
          x += s[r + (1 << j) - 1] - s[r - 1];
          t -= p[r + (1 << j)] - p[r];
          r += 1 << j;
        }
      }
      t -= p[r] - p[l];
      if (t <= 0 || r > n) {
        break;
      }
      for (int j = lg[l]; ~j; -- j) {
        if (l - (1 << j) + 1 >= 1 && p[l] - p[l - (1 << j) + 1] + 1 <= t && x >= st2[j][l]) {
          x += s[l] - s[l - (1 << j)];
          t -= p[l] - p[l - (1 << j)];
          l -= 1 << j;
        }
      }
      t -= p[r] - p[l];
      if (t <= 0 || l < 1) {
        break;
      }
      if (lstl == l && lstr == r) {
        break;
      }
      lstl = l;
      lstr = r;
    } 
    cout << x << ' ';
  }
  cout << '\n';
  return 0;
}
signed main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  int T = 1;
  cin >> _ >> T;
  for (int i = 2; i < N; ++ i) {
    lg[i] = lg[i >> 1] + 1;
  }
  while (T --) {
    Luogu_UID_947527();
  }
  return 0;
}

