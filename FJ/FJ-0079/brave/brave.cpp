#include <bits/stdc++.h>
#define eb emplace_back
#define sz(x) int((x).size())

using LL = long long;
using namespace std;


namespace FloatingMoon {
  const int N = 5e5 + 10, M = 20;
  int a[N], x[N], n, q, cnt;
  LL s[N], st[M][N], st2[M][N];
  int lg[N];
  LL qmax(int l, int r) {
    int p = lg[r - l + 1];
    return max(st[p][l], st[p][r - (1 << p) + 1]);
  }
  LL qmax2(int l, int r) {
    int p = lg[r - l + 1];
    return max(st2[p][l], st2[p][r - (1 << p) + 1]);
  }
  void query() {
    LL b, y, t;
    int L, R, p;
    cin >> b >> y >> t;
    int S = upper_bound(x + 1, x + n + 1, y) - x;
    if (S > n || x[S] - y > t) {
      cout << b << ' ';
      return ;
    }
    int o = 0;
    t -= x[S] - y;
    if (b >= a[S]) {
      L = R = p = S, b += a[S];
      o = 0;
    }
    else {
      if (S == 1 || x[S] - x[S - 1] > t || a[S - 1] > b) {
        cout << b << ' ';
        return ;
      }
      L = R = p = S - 1, b += a[S - 1], t -= x[S] - x[S - 1];
      o = 1;
    }
    int flag = 0, out = 0;
    auto extend_R = [&]() {
      if (t < x[R] - x[p]) {
        t = 0;
        flag = 0;
        return ;
      }
      int l = R + 1, r = n, ans = R;
      auto check = [&](int j) -> bool {
        if (x[j] - x[p] > t) {
          return 0;
        }
        LL mx = qmax(R + 1, j);
        return mx <= b - s[R];
      };
      
      while (l <= r) {
        int m = (l + r) >> 1;
        check(m) ? (l = m + 1, ans = m) : r = m - 1;
      }
      
      out = ans == n;
      t -= x[ans + 1] - x[p];
      if (ans > R) {
        flag = 1;
        b += s[ans] - s[R];
      }
      R = ans, p = ans + 1;
    };
    auto extend_L = [&]() {
      if (t < x[p] - x[L]) {
        flag = 0;
        t = 0;
        return ;
      }
      int l = 1, r = L - 1, ans = L;
      auto check = [&](int j) -> bool {
        if (x[p] - x[j] > t) {
          return 0;
        }
        LL mx = qmax2(j, L - 1);
        return mx <= b + s[L - 1];
      };
      while (l <= r) {
        int m = (l + r) >> 1;
        check(m) ? (r = m - 1, ans = m) : l = m + 1;
      }
      out = ans == 1;
      t -= x[p] - x[ans - 1];
      if (ans < L) {
        flag = 1;
        b += s[L - 1] - s[ans - 1];
      }
      L = ans, p = ans - 1;
    };
    while (true) {
      flag = out = 0;
      if (o == 0) {
        extend_R();
        if (out || t < 0) break;
        extend_L();
        if (out || t < 0) break;
      }
      else {
        extend_L();
        if (out || t < 0) break;
        extend_R();
        if (out || t < 0) break;
      }
      if (!flag) break;
    }
    cout << b << ' ';
  }
  void solve() {
    cin >> n >> q;
    lg[1] = 0;
    for (int i = 2; i <= n; i++) {
      lg[i] = lg[i >> 1] + 1; 
    }
    for (int i = 1; i <= n; i++) {
      cin >> a[i];
      s[i] = s[i - 1] + a[i];
    }
    for (int i = 1; i <= n; i++) {
      cin >> x[i];
    }
    for (int i = 1; i <= n; i++) {
      st[0][i] = a[i] - s[i - 1];
      st2[0][i] = a[i] + s[i];
    }
    for (int j = 1; j < M; j++) {
      for (int i = 1; i + (1 << j) - 1 <= n; i++) {
        st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << j - 1)]);
        st2[j][i] = max(st2[j - 1][i], st2[j - 1][i + (1 << j - 1)]);
      }
    }
    while (q--) {
      query();
    }
    cout << '\n';
  }
  void main() {
    int c, T;
    cin >> c >> T;
    while (T--) {
      solve();
    }
  }
}

int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  FloatingMoon::main();
  return 0;
}