#include <bits/stdc++.h>
#define int long long
using namespace std;
// ifstream cin("brave.in");
// ofstream cout("brave.out");
const int N = 2005;
int tc, t, mxr[N << 2], mxl[N << 2], sum[N << 2], pos[N], a[N], as[N], tag[N << 2];
int n, q;
bool visl[N], visr[N];
void build(int x, int l, int r) {
  if (l == r) {
    mxr[x] = a[l] - as[l - 1];
    mxl[x] = a[l] + as[l];
    sum[x] = a[l];
    tag[x] = 0;
    return;
  } 
  int mid = l + r >> 1;
  build(x * 2, l, mid);
  build(x * 2 + 1, mid + 1, r);
  sum[x] = sum[x * 2] + sum[x * 2 + 1];
  mxl[x] = max(mxl[x * 2], mxl[x * 2 + 1]);
  mxr[x] = max(mxr[x * 2], mxr[x * 2 + 1]);
}
void pushdown(int x) {
  if (tag[x]) {
    sum[x * 2] = sum[x * 2 + 1] = 0;
    mxl[x * 2] = mxl[x * 2 + 1] = -1e9;
    mxr[x * 2] = mxr[x * 2 + 1] = -1e9;
    tag[x * 2] = tag[x * 2 + 1] = 1;
    tag[x] = 0;
  }
}
void update(int x, int l, int r, int ql, int qr) {
  if (ql > qr) return;
  if (ql <= l && r <= qr) {
    mxr[x] = -1e9, mxl[x] = -1e9, sum[x] = 0, tag[x] = 1;
    return;
  }
  pushdown(x);
  int mid = l + r >> 1;
  if (ql <= mid) {
    update(x * 2, l, mid, ql, qr);
  }
  if (qr > mid) {
    update(x * 2 + 1, mid + 1, r, ql, qr);
  }
  sum[x] = sum[x * 2] + sum[x * 2 + 1];
  mxl[x] = max(mxl[x * 2], mxl[x * 2 + 1]);
  mxr[x] = max(mxr[x * 2], mxr[x * 2 + 1]);
}
int queryl(int x, int l, int r, int ql, int qr) {
  if (ql > qr) return -1e18;
  if (ql <= l && r <= qr) {
    return mxl[x];
  }
  pushdown(x);
  int mid = l + r >> 1, mx = -1e18;
  if (ql <= mid) {
    mx = max(mx, queryl(x * 2, l, mid, ql, qr));
  }
  if (qr > mid) {
    mx = max(mx, queryl(x * 2 + 1, mid + 1, r, ql, qr));
  }
  return mx;
}
int queryr(int x, int l, int r, int ql, int qr) {
  if (ql > qr) return -1e18;
  if (ql <= l && r <= qr) {
    return mxr[x];
  }
  pushdown(x);
  int mid = l + r >> 1, mx = -1e18;
  if (ql <= mid) {
    mx = max(mx, queryr(x * 2, l, mid, ql, qr));
  }
  if (qr > mid) {
    mx = max(mx, queryr(x * 2 + 1, mid + 1, r, ql, qr));
  }
  return mx;
}
int querys(int x, int l, int r, int ql, int qr) {
  if (ql > qr) return 0;
  if (ql <= l && r <= qr) {
    return sum[x];
  }
  pushdown(x);
  int mid = l + r >> 1, s = 0;
  if (ql <= mid) {
    s += querys(x * 2, l, mid, ql, qr);
  }
  if (qr > mid) {
    s += querys(x * 2 + 1, mid + 1, r, ql, qr);
  }
  return s;
}
int get_r(int x, int y) {
  int l = x - 1, r = n + 1;
  while (l + 1 < r) {
    int mid = l + r >> 1;
    if (queryr(1, 1, n, x, mid) + querys(1, 1, n, 1, x - 1) <= y) {
      l = mid;
    } else {
      r = mid;
    }
  }
  return l + 1;
}
int get_l(int x, int y) {
  int l = 0, r = x + 1;
  while (l + 1 < r) {
    int mid = l + r >> 1;
    if (queryl(1, 1, n, mid, x) - querys(1, 1, n, 1, x) <= y) {
      r = mid;
    } else {
      l = mid;
    }
  }
  return r - 1;
}
map<int, int> mp;
signed main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(false);
  for (cin >> tc >> t; t--; cout << '\n') {
    cin >> n >> q;
    mp.clear();
    for (int i = 1; i <= n; i++) {
      cin >> a[i];
      as[i] = as[i - 1] + a[i];
    }
    for (int i = 1; i <= n; i++) {
      cin >> pos[i];
      mp[pos[i]] = a[i];
    }
    pos[n + 1] = 1e18, pos[0] = -1e18;
    while (q--) {
      int ans, x, tim, col = 0;
      cin >> ans >> x >> tim;
      while (tim) {
        if (col == 0) {
          x++;
        } else {
          x--;
        }
        if (mp.count(x)) {
          if (ans >= mp[x]) {
            ans += mp[x];
          } else {
            col = 1;
          }
        }
        tim--;
      }   
      cout << ans << ' ';
    }
  }
  return 0;
}