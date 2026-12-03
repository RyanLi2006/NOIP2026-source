#include <bits/stdc++.h>
#define int long long

using namespace std;
using i64 = long long;

constexpr int N = 5e5 + 5, LbN = 21;
int n, q, x[N];
i64 a[N], sump[N], stp[LbN][N], sums[N], sts[LbN][N];

i64 queryp(int l, int r) {
  int k = __lg(r - l + 1);
  return max(stp[k][l], stp[k][r - (1 << k) + 1]);
}

i64 querys(int l, int r) {
  int k = __lg(r - l + 1);
  return max(sts[k][l], sts[k][r - (1 << k) + 1]);
}

void solve() {
  cin >> n >> q;
  for (int i = 1; i <= n; ++i) cin >> a[i];
  for (int i = 1; i <= n; ++i) cin >> x[i];
  
  sump[0] = sums[n + 1] = 0;
  for (int i = 1; i <= n; ++i)
    sump[i] = sump[i - 1] + a[i], stp[0][i] = a[i] - sump[i - 1];
  for (int i = n; 1 <= i; --i)
    sums[i] = sums[i + 1] + a[i], sts[0][i] = a[i] - sums[i + 1];
  for (int k = 1; (1 << k) <= n; ++k)
    for (int i = 1; i + (1 << k) - 1 <= n; ++i)
      stp[k][i] = max(stp[k - 1][i], stp[k - 1][i + (1 << (k - 1))]),
      sts[k][i] = max(sts[k - 1][i], sts[k - 1][i + (1 << (k - 1))]);
  
  for (int idq = 1; idq <= q; ++idq) {
    i64 b = 0, tim = 0; int y = 0; cin >> b >> y >> tim;
    if (x[n] < y) { cout << b << ' '; continue; }
    else if (y < x[1]){
      if (b < a[1]) { cout << b << ' '; continue; }
      if (y + tim < x[1]) { cout << b << ' '; continue; }
      else if (y + tim == x[1]) {
        cout << (a[1] <= b ? b + a[1] : b) << ' ';
        continue;
      }
    }
    int bn = upper_bound(x + 1, x + n + 1, y) - x;
    if (tim < x[bn] - y) { cout << b << ' '; continue; }
    if (b < a[bn] && b < a[bn - 1]) { cout << b << ' '; continue; }
    
    for (int lasid = -1, mk = 1, minl = -1, maxr = -1; true; mk ^= 1)
      if (mk == 1) { // right
        if (maxr != -1 && b < a[maxr]) { cout << b << ' '; continue; }
        int lasp = (lasid == -1 ? y : x[lasid]), nowr = -1;
        int nowbn = (maxr == -1 ? bn : maxr);
        if (lasp + tim < x[nowbn]) { cout << b << ' '; break; }
        
        for (int l = nowbn, r = n, mid = (l + r) >> 1;
            l <= r; mid = (l + r) >> 1)
          if (queryp(nowbn, mid) + sump[nowbn - 1] <= b) l = mid + 1;
          else nowr = mid, r = mid - 1;
        
        if (nowr == -1) {
          int ed = nowbn;
          for (int l = nowbn, r = n, mid = (l + r) >> 1;
              l <= r; mid = (l + r) >> 1)
            if (x[mid] <= lasp + tim) ed = mid, l = mid + 1;
            else r = mid - 1;
          cout << b + sump[ed] - sump[nowbn - 1] << ' '; break;
        } else if (nowr == maxr) {
          cout << b << ' '; break;
        } else if (lasp + tim <= x[nowr]) {
          if (nowbn == nowr) {
            cout << b << ' '; break;
          }
          int ed = nowbn;
          for (int l = nowbn, r = nowr - 1, mid = (l + r) >> 1;
              l <= r; mid = (l + r) >> 1)
            if (x[mid] <= lasp + tim) ed = mid, l = mid + 1;
            else r = mid - 1;
          
          cout << b + sump[ed] - sump[nowbn - 1] << ' '; break;
        }
        
        b += sump[nowr - 1] - sump[nowbn - 1],
        tim -= x[nowr] - lasp, lasid = maxr = nowr;
      } else { // left
        if (minl != -1 && b < a[minl]) { cout << b << ' '; break; }
        int lasp = (lasid == -1 ? y : x[lasid]), nowl = -1;
        int nowbn = (minl == -1 ? bn - 1 : minl);
        if (x[nowbn] < lasp - tim) { cout << b << ' '; break; }
        
        for (int l = 1, r = nowbn, mid = (l + r) >> 1;
            l <= r; mid = (l + r) >> 1)
          if (querys(mid, nowbn) + sums[nowbn + 1] <= b) r = mid - 1;
          else nowl = mid, l = mid + 1;
        
        if (nowl == -1) {
          int ed = nowbn;
          for (int l = 1, r = nowbn, mid = (l + r) >> 1;
              l <= r; mid = (l + r) >> 1)
            if (lasp - tim <= x[mid]) ed = mid, r = mid - 1;
            else l = mid + 1;
          cout << b + sums[ed] - sums[nowbn + 1] << ' '; break;
        } else if (nowl == nowbn) {
          cout << b << ' '; break;
        } else if (x[nowl] <= lasp - tim) {
          if (nowbn == nowl) {
            cout << b << ' '; break;
          }
          int ed = nowbn;
          for (int l = nowl + 1, r = nowbn, mid = (l + r) >> 1;
              l <= r; mid = (l + r) >> 1)
            if (lasp - tim <= x[mid]) ed = mid, r = mid - 1;
            else l = mid + 1;
          cout << b + sums[ed] - sums[nowbn + 1] << ' '; break;
        }
        
        b += sums[nowl + 1] - sums[nowbn + 1],
        tim -= lasp - x[nowl], lasid = minl = nowl;
      }
  }
  cout << '\n';
}

namespace SLV1 {
i64 tmp[N];

void solve() {
  cin >> n >> q;
  for (int i = 1; i <= n; ++i) cin >> a[i];
  for (int i = 1; i <= n; ++i) cin >> x[i];
  
  for (int idq = 1; idq <= q; ++idq) {
    i64 b = 0, tim = 0; int y = 0; cin >> b >> y >> tim;
    if (x[n] < y) { cout << b << ' '; continue; }
    else if (y < x[1]){
      if (b < a[1]) { cout << b << ' '; continue; }
      if (y + tim < x[1]) { cout << b << ' '; continue; }
      else if (y + tim == x[1]) {
        cout << (a[1] <= b ? b + a[1] : b) << ' ';
        continue;
      }
    }
    int bn = upper_bound(x + 1, x + n + 1, y) - x;
    if (tim < x[bn] - y) { cout << b << ' '; continue; }
    if (b < a[bn] && b < a[bn - 1]) { cout << b << ' '; continue; }
    
    for (int i = 1; i <= n; ++i) tmp[i] = a[i];
    
    for (int k = 1, i = bn; 1 <= i && i <= n; i += k) {
      if (tim < abs(x[i] - x[i - k])) {
         break;
      }
      tim -= abs(x[i] - x[i - k]);
      if (a[i] <= b) a[i] = 0, b += a[i];
      else k = -k;
    }
    cout << b << ' ';
    for (int i = 1; i <= n; ++i) a[i] = tmp[i];
  }
  cout << '\n';
}

void main() {
  int T; cin >> T;
  for (int sampleid = 1; sampleid <= T; ++sampleid) solve();
}
}

signed main() {
  freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
  
  ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
  
  int testpoint; cin >> testpoint;
  
  if (testpoint <= 9) {
    SLV1::main();
    return 0;
  }
  
  int T; cin >> T;
  for (int sampleid = 1; sampleid <= T; ++sampleid) solve();
  return 0;
}

/*
6 6
8 30 2 1 1 1
-6 -4 -2 0 2 4
5 -7 1
5 -7 1
5 -7 2
4 -7 1000
5 -7 1000
6 -7 1000

0 1
6 1
8 30 2 1 1 1
-6 -4 -2 0 2 4
5 -7 1
*/
