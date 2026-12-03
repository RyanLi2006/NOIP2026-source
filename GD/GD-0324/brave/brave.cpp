#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;

constexpr int N = 5e5 + 10;

int a[N];
i64 x[N];

void solve1() {
  int n, q;
  cin >> n >> q;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }
  for (int i = 1; i <= n; i++) {
    cin >> x[i];
  }
  
  while (q--) {
    int y;
    i64 b, r;
    cin >> b >> y >> r;

    int st = lower_bound(x + 1, x + n + 1, y) - x;
    int dir = 1;
    i64 t = 0;
    int ll = st - 1, rr = st;

    while (st >= 1 && st <= n && t + abs(y - x[st]) <= r) {
      // cout << "aaa " << st << ' ' << t << ' ' << y << endl;
      t += abs(y - x[st]);
      y = x[st];
      if (a[st] <= b) {
        b += a[st];
        st += dir;
        if (dir == -1) {
          ll--;
        } else {
          rr++;
        }
      } else {
        dir = -dir;
        if (dir == -1) {
          st = ll;
        } else {
          st = rr;
        }
        if (a[st] > b) {
          break;
        }
      }
    }

    cout << b << ' ';
  }

  cout << '\n';
}

pair<i64, int> sta[N];
int top = 0;
i64 s[N], ss[N];

void solve2() {
  int n, q;
  cin >> n >> q;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    s[i] = s[i - 1] + a[i];
  }
  for (int i = 1; i <= n; i++) {
    cin >> x[i];
  }
  x[0] = -1e18;

  for (int i = n; i; i--) {
    ss[i] = a[i] - s[i - 1];
  }
  ss[n + 1] = 1e18;

  for (int i = n + 1; i; i--) {
    while (top && sta[top].first <= ss[i]) {
      top--;
    }
    sta[++top] = {ss[i], i};
  }

  reverse(sta + 1, sta + top + 1);

  while (q--) {
    int y;
    i64 b, r;
    cin >> b >> y >> r;
    auto [sum, idx] = sta[upper_bound(sta + 1, sta + top + 1, make_pair(b, 0x3f3f3f3f)) - sta];
    if (idx == 1) {
      cout << b << ' ';
      continue;
    }
    if (x[idx - 1] - y > r) {
      int z = upper_bound(x + 1, x + n + 1, r + y) - x - 1;
      cout << b + s[z] << " ";
    } else {
      cout << b + s[idx - 1] << ' ';
    }
  }

  cout << '\n';
}

void solve3() {
  int n, q;
  cin >> n >> q;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    s[i] = s[i - 1] + a[i];
  }
  for (int i = 1; i <= n; i++) {
    cin >> x[i];
  }
  
  while (q--) {
    int y;
    i64 b, r;
    cin >> b >> y >> r;
    // if (b >= 30) {
    //   int z = lower_bound(x + 1, x + n + 1, y) - x;
    //   if (x[z - 1] - y > r) {
    //     int zz = upper_bound(x + 1, x + n + 1, r + y) - x - 1;
    //     cout << b + s[zz] << " ";
    //   } else {
    //     cout << s[n] - s[z - 1] << ' ';
    //   }
    //   continue;
    // }

    int st = lower_bound(x + 1, x + n + 1, y) - x;
    int dir = 1;
    i64 t = 0;
    int ll = st - 1, rr = st;

    while (st >= 1 && st <= n && t + abs(y - x[st]) <= r) {
      t += abs(y - x[st]);
      y = x[st];
      if (a[st] <= b) {
        b += a[st];
        st += dir;
        if (dir == -1) {
          ll--;
        } else {
          rr++;
        }
        if (b >= 30) {
          if (dir == 1) {
            if (x[n] - y + t > r) {
              int zz = upper_bound(x + 1, x + n + 1, r + y - t) - x - 1;
              b += s[zz] - s[st - 1];
            } else {
              b += s[n] - s[st - 1];
            }
          } else {
            if (y - x[1] + t > r) {
              int zz = lower_bound(x + 1, x + n + 1, y + t - r) - x;
              b += s[st] - s[zz - 1];
            } else {
              b += s[st];
            }
          }
          break;
        }
      } else {
        dir = -dir;
        if (dir == -1) {
          st = ll;
        } else {
          st = rr;
        }
        if (a[st] > b) {
          break;
        }
      }
    }

    cout << b << ' ';
  }
  cout << '\n';
}

int main() {
  cin.tie(nullptr)->sync_with_stdio(false);

  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);

  int c, t;
  cin >> c >> t;
  while (t--) {
    if (c <= 9) {
      solve1();
    } else if (c >= 15 && c <= 17) {
      solve2();
    } else if (c >= 10 && c <= 12) {
      solve3();
    }
  }

  return 0;
}
