#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int> ;
#define int ll

int c, t, a, b;

int gcd(int a, int b) {
  return !b ? a : gcd(b, a % b);
}

int lcm(int a, int b) {
  return a / gcd(a, b) * b;
}

namespace subtask1 {
  bool check() {
    return a <= 10 && b <= 10;
  }

  void solve() {
    int ans = a * b;
    for (int y = b; y <= a * b; y++) {
      int x = y + a - b;
      ans = min(ans, lcm(x, y));
    }
    cout << ans << "\n";
  }
} // 15pts

namespace subtask2 {
  bool check() {
    return a - b <= 10000;
  }

  void solve() {
    int x = a - b;
    if (!x) {
      cout << a << "\n";
      return ;
    }
    int ans = a * b;
    vector<int> kel;
    for (int i = 1; i <= x; i++) {
      if (x % i == 0) {
        kel.push_back(i);
      }
    }
    if (a % x == 0) {
      cout << a / x * b << "\n";
      return ;
    }
    for (int i = 0; i < kel.size(); i++) {
      int x = kel[i];
      int qwq = a / x + 1;
      int xx = qwq * x, yy = xx - x;
      ans = min(ans, xx / x * yy);
    }
    cout << ans << "\n";
  }
} // 45pts

namespace subtask3 {
  bool check() {
    return a - b == 1;
  }

  void solve() {
    cout << a * b << "\n";
  }
} // 15pts

namespace subtask5 {
  bool check() {
    return 16 <= c && c <= 18;
  }

  void solve() {
    int x = a - b;
    if (a % x == 0) {
      cout << a / x * b << "\n";
      return ;
    }
    int s = a / x + 1;
    int xx = s * x, yy = xx - x;
    cout << xx / x * yy << "\n";
  }
} // 15pts

void solve() {
  cin >> a >> b;
  if (a < b) swap(a, b);
  if (subtask1::check()) {
    subtask1::solve();
  } else if (subtask2::check()) {
    subtask2::solve();
  } else if (subtask3::check()) {
    subtask3::solve();
  } else if (subtask5::check()) {
    subtask5::solve();
  }
}

signed main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  cin >> c >> t;
  while (t--) {
    solve();
  }
  return 0;
}
