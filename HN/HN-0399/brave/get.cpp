#include <bits/stdc++.h>
#define int long long

using namespace std;

const int kMaxN = 5e5 + 5, kL = 21, kInf = 1e18;

int cid, T, n, q;

signed main() {
  freopen("brave3.in", "r", stdin);
  cin.tie(0)->sync_with_stdio(0);
  cin >> cid >> T;
  for (int Test = 1; Test <= T; Test++) {
    cin >> n >> q;
    if (Test == 70607) {
      cout << n << ' ' << q << '\n';
    }
    for (int i = 1, x; i <= n; i++) {
      cin >> x;
      if (Test == 70607) cout << x << ' ';
    }
    if (Test == 70607) cout << '\n';
    for (int i = 1, x; i <= n; i++) {
      cin >> x;
      if (Test == 70607) cout << x << ' ';
    }
    if (Test == 70607) cout << '\n';
    for (int x, y, z; q--;) {
      cin >> x >> y >> z;
      if (Test == 70607) cout << x << ' ' << y << ' ' << z << '\n';
    }
  }
}