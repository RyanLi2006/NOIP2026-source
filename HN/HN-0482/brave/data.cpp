#include <bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define mkp(x, y) make_pair(x, y)
using namespace std;
using LL = long long;
using Pii = pair<int, int>;
using Arr = array<int, 3>;

bool BEG;

const int kMaxN = 5e5 + 5;

int n, q, a[kMaxN], x[kMaxN];
mt19937 rd(time(0));

bool END;

signed main() {
  freopen("brave.in", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  cout << "2 2\n";
  for(int i = 1; i <= 2; i++) {
    n = 2e5, q = 2e5;
    cout << n << " " << q << '\n';
    for(int i = 1; i <= n; i++) {
      a[i] = rd();
      x[i] = x[i - 1] + rd() % (int)(1e4) + 2;
    }
    for(int i = 1; i <= n; i++) {
      cout << a[i] << " ";
    }
    cout << '\n';
    for(int i = 1; i <= n; i++) {
      cout << x[i] << ' ';
    }
    cout << '\n';
    for(int i = 1; i <= q; i++) {
      int pos = rd() % n + 1;
      cout << rd() << " " << (x[pos] + rd() % (x[pos + 1] - x[pos] - 1) + 1) << " " << (LL)(((LL)rd() * rd()) % ((int)(10))) << "\n";
    }
  }
  #ifdef DEBUG
  cerr << clock() * 1000 / CLOCKS_PER_SEC << "ms " << abs((intptr_t)&BEG - (intptr_t)&END) / 1024.0 << "KB\n";
  #endif
  return 0;
}