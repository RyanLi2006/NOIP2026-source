// club road replace employ
// candy sale tree query
// crystal subway migrate hub
// chord brave bird bomb 
// 不是这个 brave 怎么这么难写 
// brave > sale > road > subway
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

inline int in () {
 int x = 0; bool f = false; char ch = getchar();
 while (!isdigit(ch)) f |= ch == '-', ch = getchar();
 while (isdigit(ch)) x = x * 10 + ch - '0', ch = getchar();
 return f ? -x : x;
}

constexpr int N = 500100, Mod = 998244353;

int cid, test, n, a[N], p[N], q, ch[2][N], h[N], s[N], K;

inline void solve();
signed main() { freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);
 for (cid = in(), test = in(); test--; solve());
 return 0;
}

inline void solve () { K = LONG_LONG_MAX;
 n = in(), q = in(); for (int i = 1; i <= n; i++) a[i] = in(); for (int i = 1; i <= n; i++) p[i] = in();
 if (cid >= 10 && cid <= 12) { // B
  for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
  K = 30ll;
 }
 if (cid >= 15 && cid <= 17) { // C
  h[1] = a[1]; for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
  for (int i = 2; i <= n; i++) h[i] = max(h[i - 1], a[i] - s[i - 1]);
  for (int i = 1; i <= q; i++) { int u = in(), x = in(), R = in();
   int l = 0, r = n + 1;
   while (l + 1 < r) {
    int mid = (l + r) >> 1;
    if (p[mid] - x > R) r = mid;
    else l = mid;
   }
   int k = l;
   l = 0, r = n + 1;
   while (l + 1 < r) {
    int mid = (l + r) >> 1;
    if (h[mid] > u) r = mid;
    else l = mid;
   } k = min(k, l);
   printf("%lld%c", u + s[k], (i == q ? '\n' : ' '));
  } //puts("");
  return;
 }
 for (int i = 1; i <= q; i++) { int t = -1; int u = in(), x = in(), r = in();
  for (int j = n; j; j--) if (p[j] > x) t = j; //printf("# line 31 : t = %lld\n", t);
  if (t == -1 || p[t] - x > r) {
   if (i == q) printf("%lld\n", u);
   else printf("%lld ", u);
   continue;
  } else {
   r -= p[t] - x;
  }
  for (int i = 1; i < n; i++) ch[0][i] = i + 1;
  for (int i = 2; i <= n; i++) ch[1][i] = i - 1;
  ch[1][1] = ch[0][n] = 0;
  int j = t, aw = 0, ans = u;
  if (u >= a[t]) {
   int j = t;
   if (ch[1][j]) ch[0][ch[1][j]] = ch[0][j];
   if (ch[0][j]) ch[1][ch[0][j]] = ch[1][j];
   ans += a[j];
  } else aw = 1;
  bool qwq = false;
  while (r && j) { //printf("# line 48 : j = %d\n", j);
   if (ans >= K) {
    if (aw == 0) {
     int L = j, R = n + 1;
     while (L + 1 < R) {
      int M = (L + R) >> 1;
      if (p[M] - p[j] > r) R = M; else L = M;
     } ans += s[L] - s[j];
     break;
    } else {
     int L = 0, R = j;
     while (L + 1 < R) {
      int M = (L + R) >> 1;
      if (p[j] - p[M] > r) L = M; else R = M;
     } ans += s[j - 1] - s[L];
     break;
    }
   }
   if (!ch[aw][j]) break;
   int dis = abs(p[ch[aw][j]] - p[j]);
   if (r < dis) break;
   r -= dis, j = ch[aw][j];
   if (ans >= a[j]) { qwq = false;
    if (ch[1][j]) ch[0][ch[1][j]] = ch[0][j];
    if (ch[0][j]) ch[1][ch[0][j]] = ch[1][j];
    ans += a[j];
   } else {
    if (qwq) break;
    aw ^= 1;
    qwq = true;
   }
  }
  if (i < q) printf("%lld ", ans);
  else printf("%lld\n", ans);
 }
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100



*/
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


*/
