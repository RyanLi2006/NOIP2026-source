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

const int kMaxN = 6e5 + 5;

int T, n, q, cnt, lg[kMaxN], a[kMaxN], x[kMaxN], sum[kMaxN], suf[kMaxN], nxt[kMaxN], lst[kMaxN];

struct ST {
  int maxi[kMaxN][22];

  void Init() {
    lg[0] = -1;
    for(int i = 1; i <= n; i++) {
      lg[i] = lg[i >> 1] + 1;
      maxi[i][0] = a[i];
    }
    for(int i = 1; (1 << i) <= n; i++) {
      for(int j = 1; j + (1 << i) - 1 <= n; j++) {
        maxi[j][i] = max(maxi[j][i - 1], maxi[j + (1 << i - 1)][i - 1]);
      }
    }
  }

  int Que(int lt, int rt) {
    int p = lg[rt - lt + 1];
    return max(maxi[lt][p], maxi[rt - (1 << p) + 1][p]);
  }
} t;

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
  t.Init();
  for(int i = 1; i <= n; i++) {
    int lt = i, rt = n + 1;
    for(int mid; rt - 1 > lt; ) {
      mid = lt + rt >> 1;
      (t.Que(i, mid) > a[i] * 2 ? rt = mid : lt = mid);
    }
    nxt[i] = rt;
    lt = 0, rt = i;
    for(int mid; rt - 1 > lt; ) {
      mid = lt + rt >> 1;
      (t.Que(mid, i) > a[i] * 2 ? lt = mid : rt = mid);
    }
    lst[i] = lt;
  }
  for(int b, y, lim; q--; ) {
    cin >> b >> y >> lim;
    int r = lower_bound(x + 1, x + n + 1, y) - x, l = r - 1;
    // now y is at l, extend by using nxt[r] and lst[l]
    for(int i = 1; i <= 16; i++) {
      int prel = l, prer = r;
      for(; b >= a[r] && r <= n; r = nxt[r]) {
        int t = x[r] - y;
        if(t > lim) {
          break;
        }
        lim -= t, t = x[nxt[r] - 1] - x[r];
        if(t > lim) {
          int pos = upper_bound(x + 1, x + n + 1, x[r] + lim) - x - 1;
          if(pos >= r) {
            b += sum[pos] - sum[r - 1];
          }
          lim = 0;
          y = x[pos];
          break;
        }
        lim -= t, b += sum[nxt[r] - 1] - sum[r - 1], y = x[nxt[r] - 1];
      }
      if(r > n || !l || lim <= 0) {
        break;
      }
      lim -= x[r] - y, y = x[r];
      if(r > n || !l || lim <= 0) {
        break;
      }
      for(; b >= a[l] && l >= 1; l = lst[l]) {
        int t = y - x[l];
        if(t > lim) {
          break;
        }
        lim -= t, t = x[l] - x[lst[l] + 1];
        if(t > lim) {
          int pos = lower_bound(x + 1, x + n + 1, x[l] - lim) - x;
          if(pos <= l) {
            b += suf[pos] - suf[l + 1];
          }
          lim = 0;
          y = x[pos];
          break;
        }
        lim -= t, b += suf[lst[l] + 1] - suf[l + 1], y = x[lst[l] + 1];
      }
      if(r > n || !l || lim <= 0) {
        break;
      }
      lim -= y - x[l], y = x[l];
      if(r > n || !l || lim <= 0) {
        break;
      }
      if(l == prel && r == prer) {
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
/*
libera me ZRR ! sepiternum ZRR
我们至高的zrr,请保佑我不要前两题挂分
plz do not lose any point on T1 and T2
*/