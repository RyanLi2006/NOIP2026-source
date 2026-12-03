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

int T, n, q, cnt, lg[kMaxN], a[kMaxN], x[kMaxN], sum[kMaxN], suf[kMaxN], nxt[kMaxN], lst[kMaxN];

inline int Val(int x) {
  return a[x] - sum[x - 1];
}

int argmax(int x, int y, auto &&F) {
  return max(F(x), F(y));
}

struct ST {
  int maxi[kMaxN][22];

  void Init(auto &&F) {
    lg[0] = -1;
    for(int i = 1; i <= n; i++) {
      lg[i] = lg[i >> 1] + 1;
      maxi[i][0] = F(i);
    }
    for(int i = 1; (1 << i) <= n; i++) {
      for(int j = 1; j + (1 << i) - 1 <= n; j++) {
        maxi[j][i] = max(maxi[j][i - 1], maxi[j + (1 << i - 1)][i - 1]);
      }
    }
  }

  int Que(int lt, int rt, auto &&F) {
    int p = lg[rt - lt + 1];
    return max(maxi[lt][p], maxi[rt - (1 << p) + 1][p]);
  }
} t1, t2;

bool END;

void Get_ans() {
  cin >> n >> q;
  for(int i = 1; i <= n; i++) {
    cin >> a[i], sum[i] = sum[i - 1] + a[i];
  }
  for(int i = n; i >= 1; i--) {
    suf[i] = suf[i + 1] + a[i];
  }
  for(int i = 1; i <= n; i++) {
    cin >> x[i];
  }
  auto F = [&](int x) -> int {
    return a[x] - sum[x - 1];
  };
  auto G = [&](int x) -> int {
    return a[x] - suf[x + 1];
  };
  t1.Init(F), t2.Init(G);
  for(int b, y, lim; q--; ) {
    cin >> b >> y >> lim;
    int r = lower_bound(x + 1, x + n + 1, y) - x, l = r - 1;
    for(int i = 1; i <= 16; i++) {
      int prel = l, prer = r;
      int lt = r - 1, rt = n + 1;
      for(int mid; rt - 1 > lt; ) {
        mid = lt + rt >> 1;
        t1.Que(r, mid, F) > b - sum[r - 1] ? rt = mid : lt = mid;
      }
      int t = x[lt] - y;
      if(t > lim) {
        int pos = upper_bound(x + 1, x + n + 1, y + lim) - x - 1;
        if(pos >= r && pos < rt) {
          b += sum[pos] - sum[r - 1];
        }
        break;
      }
      // extent right border, r -> rt
      b += sum[lt] - sum[r - 1], r = rt, lim -= t + (x[rt] - x[lt]), y = x[rt];
      if(r == n + 1) {
        break;
      }
      lt = 0, rt = l + 1;
      for(int mid; rt - 1 > lt; ) {
        mid = lt + rt >> 1;
        t2.Que(mid, l, G) > b - suf[l + 1] ? lt = mid : rt = mid;
      }
      t = y - x[rt];
      if(t > lim) {
        int pos = lower_bound(x + 1, x + n + 1, y - lim) - x;
        if(pos <= l && pos > lt) {
          b += suf[pos] - suf[l + 1];
        }
        break;
      }
      // extent left border, l -> lt
      b += suf[rt] - suf[l + 1], l = lt, lim -= t + (x[rt] - x[lt]), y = x[lt];
      if(l == 0) {
        break;
      }
      if(prel == l && prer == r) {
        break;
      }
    }
    cout << b << " ";
  }
  cout << "\n";
}

signed main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  for(cin >> T >> T; T--; ) {
    Get_ans();
  }
  #ifdef DEBUG
  cerr << clock() * 1000 / CLOCKS_PER_SEC << "ms " << abs((intptr_t)&BEG - (intptr_t)&END) / 1024.0 << "KB\n";
  #endif
  return 0;
}