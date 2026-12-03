#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
  int x = 0, f = 1;
  char ch = getchar();
  while('0' > ch || ch > '9') {
    if(ch == '-') f = -1;
    ch = getchar();
  }
  while('0' <= ch && ch <= '9') {
    x = (x << 1) + (x << 3) + (ch & 15);
    ch = getchar();
  }
  return x * f;
}
const int N = 5e5 + 5;
int n, q, a[N], x[N], b, y, r, L, R;
inline void solve() {
  n = read(), q = read();
  for(int i = 1;i <= n;++ i)
    a[i] = read();
  for(int i = 1;i <= n;++ i)
    x[i] = read();
  // x[n + 1] = x[n] + 1e15;
  // a[n + 1] = sum;
  while(q --) {
    b = read(), y = read(), r = read();
    L = R = lower_bound(x + 1, x + n + 1, y) - x;
    -- L;
    if(R == n + 1) {cout << b << ' ';continue;}
    r -= x[R] - y;
    if(r < 0) {cout << b << ' ';continue;}
    bool flag = true; // right;
    if(b >= a[R]) {
      b += a[R];
      ++ R;
      r -= x[R] - x[R - 1];
    } else {flag = !flag;r -= x[R] - x[L];}
    if(r < 0) {cout << b << ' ';continue;}
    // int Td = 100000;
    while(true) {
      if(flag) {
        if(r < 0) break;
        if(R >= n + 1) break;
        if(b >= a[R]) {
          b += a[R];
          ++ R;
          r -= x[R] - x[R - 1];
        } else {flag = !flag;r -= x[R] - x[L];}
        if(r < 0) break;
      } else {
        if(r < 0) break;
        if(!L) break;
        if(b >= a[L]) {
          b += a[L];
          -- L;
          r -= x[L + 1] - x[L];
        } else {flag = !flag;r -= x[R] - x[L];}
        if(r < 0) break;
      }
      if((L <= 0 && !flag) || (R >= n + 1 && flag) || (b < a[R] && b < a[L])) break;
      // cout << b << ' ' << L << ' ' << R << ' ' << flag << '\n';
      // if(!-- Td) break;
    }
    cout << b << ' ';
    // cerr << '\n' << 't';
    // cout << "--------------------\n";
  }
  // cout << clock();
  cout << '\n';
  return ;
}
signed main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  read();
  int T = read();
  while(T --)
    solve();
  return 0;
}
/*
0 2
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