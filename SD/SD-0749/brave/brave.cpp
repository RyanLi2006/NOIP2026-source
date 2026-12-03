# include <iostream>
# include <algorithm>
# define int long long
const int N = 5e5 + 5;
int c, t; int n, q, a[N], x[N];
int Spre[N], Slst[N], lg[N];
int pre[21][N], lst[21][N];
void Asolve () {
  std::cin >> n >> q;
  for (int i = 1; i <= n; i ++) std::cin >> a[i];
  for (int i = 1; i <= n; i ++) std::cin >> x[i];
  while (q --) {
    int b, j, r;
    std::cin >> b >> j >> r;
    int dir = 1, pos = j, ans = b; // - left, 1 right
    int nxt = std::lower_bound (x + 1, x + n + 1, pos) - x;
    for (int i = 0; i <= r; i ++) {
      if (pos == x[nxt]) {
        if (ans >= a[nxt]) ans += a[nxt], a[nxt] = 0;
        else dir = 0 - dir;
        if (dir == 1)
          nxt = std::upper_bound (x + 1, x + n + 1, pos) - x;
        else
          nxt = std::lower_bound (x + 1, x + n + 1, pos) - x - 1;
      }
      pos += dir;
    }
    std::cout << ans << ' ';
  }
  std::cout << '\n';
  return;
}
int askpre (int l, int r) {
  int len = lg[r - l + 1];
  return std::max (pre[len][l], pre[len][r - (1 << len) + 1]);
}
int asklst (int l, int r) {
  int len = lg[r - l + 1];
  return std::max (lst[len][l], lst[len][r - (1 << len) + 1]);
}
int fs (int L, int R, int x) { // first smaller (or equal) than
  int l = L, r = R, ans = R + 1;
  if (asklst (L, L) < x) return L;
  if (asklst (R, R) > x) return R; 
  while (l <= r) {
    int mid = (l + r) >> 1;
    if (x >= asklst (mid, R)) r = mid - 1, ans = mid;
    else l = mid + 1;
  }
  return ans;
}
int fg (int L, int R, int x) { // first greater (not equal) than
  int l = L, r = R, ans = L - 1;
  if (askpre (L, L) > x) return L;
  if (askpre (R, R) < x) return R + 1;
  while (l <= r) {
    int mid = (l + r) >> 1;
    if (x > askpre (L, mid)) l = mid + 1, ans = mid;
    else r = mid - 1;
  }
  return ans;
}
void Bsolve () {
  std::cin >> n >> q;
  for (int i = 1; i <= n; i ++) {
    std::cin >> a[i];
    Spre[i] = Spre[i - 1] + a[i];
    pre[0][i] = a[i] - Spre[i - 1];
  }
  for (int i = n; i >= 1; i --) {
    Slst[i] = Slst[i + 1] + a[i];
    lst[0][i] = a[i] - Slst[i + 1];
  }
  for (int k = 1; k <= 19; k ++) {
    for (int i = 1; i + (1 << k) - 1 <= n; i ++)
      pre[k][i] = std::max (pre[k - 1][i], pre[k - 1][i + (1 << (k - 1))]),
      lst[k][i] = std::max (lst[k - 1][i], lst[k - 1][i + (1 << (k - 1))]);
  }
  for (int i = 1; i <= n; i ++)
    std::cin >> x[i];
  while (q --) {
    int b, j, r;
    std::cin >> b >> j >> r;
    int dir = 1, pos = j, ans = b; // -1 left, 1 right
    int les = n, T = r, del = 0;
    if (j > x[n]) {
      std::cout << b << ' ';
      continue;
    }
    while (T > 0) {
//      std::cout << "   " << pos << '\n';
      int le = std::lower_bound (x + 1, x + n + 1, pos) - x;
      int ri = std::lower_bound (x + 1, x + n + 1, pos) - x - 1;
      int lir = fg (le, n, b - Spre[le - 1] - del) - 1;
      int lil = fs (1, ri, b - Slst[ri + 1] - del);
      int rps = std::min (
        std::upper_bound (x + 1, x + n + 1, pos + T) - x - 1,
        lir
      );
      int lps = std::max (
        std::lower_bound (x + 1, x + n + 1, pos - T) - x,
        lil
      );
//      std::cout << "\n   ";
//      printf ("当前在位置 %d，最左到编号为 %d 的魔物，最右到编号为 %d 的魔物。\n", pos, lps, rps);
//      printf ("当前攻击力 %d\n\n", lil);
//      printf ("  向右：符号右边 %d - %d - %d。\n", b, Spre[le - 1], del);
      if (dir == 1) {
        int nxt = le;
        int rpos = rps;
        if (rpos < nxt) {
          dir = -dir; T = T - (x[nxt] - pos);
          pos = x[nxt]; continue;
        }
        ans += Spre[rpos] - Spre[nxt - 1];
        del += Spre[rpos] - Spre[nxt - 1];
        if (rpos == n) T = 0;
        else {
          T = T - (x[rpos] - pos) - 1;
          dir = -dir, pos = x[rpos] + dir;
        }
        continue;
      } else if (dir == -1) {
        int nxt = ri;
        int lpos = lps;
        if (lpos > nxt) {
          dir = -dir; T = T - (pos - x[nxt]);
          pos = x[nxt]; continue;
        }
        ans += Spre[nxt] - Spre[lpos - 1];
        del += Spre[nxt] - Spre[lpos - 1];
        if (lpos == 1) T = 0;
        else {
          T = T - (pos - x[lpos]) - 1;
          dir = -dir, pos = x[lpos] + dir;
        }
        continue;
      }
    }
    std::cout << ans << ' ';
  }
  std::cout << '\n';
  return;
}


/*
2 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/


//void Csolve () {
//  std::cin >> n >> q;
//  for (int i = 1; i <= n; i ++) {
//    std::cin >> a[i];
//    Spre[i] = Spre[i - 1] + a[i];
//    pre[i] = a[i] - Spre[i - 1];
//  }
//  for (int i = n; i >= 1; i --) {
//    Slst[i] = Slst[i + 1] + a[i];
//    lst[i] = a[i] - Slst[i + 1];
//  }
//  for (int i = 1; i <= n; i ++)
//    std::cin >> x[i], Sx[i] = Sx[i - 1] + x[i];
//  while (q --) {
//    int b, j, r;
//    std::cin >> b >> j >> r;
//    
//  }
//  std::cout << '\n';
//  return;
//}
signed main () {
  freopen ("brave.in", "r", stdin);
  freopen ("brave.out", "w", stdout);
  std::cin.tie (0) -> sync_with_stdio (false);
  std::cin >> c >> t; lg[0] = -1;
  for (int i = 1; i <= 500002; i ++)
    lg[i] = lg[i / 2] + 1;
  if (c == 1 || c == 4 || c == 5 || c == 6) {
    while (t --) Asolve ();
    return 0;
  }
  while (t --) Bsolve (); 
  return 0;
}
