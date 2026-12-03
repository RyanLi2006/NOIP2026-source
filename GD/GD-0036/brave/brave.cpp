#include <bits/stdc++.h>
#define F(i, l, r) for (int i = (l); i <= (r); i ++)
#define G(i, r, l) for (int i = (r); i >= (l); i --)
#define MP make_pair
#define fi first
#define se second
using namespace std;
typedef long long LL;

template <typename T>
void Fmin(T &x, T y) { x = x < y ? x : y; } 
template <typename T>
void Fmax(T &x, T y) { x = x > y ? x : y; } 

LL read() {
  LL x = 0, p = 1;
  char c = getchar();
  while (c < '0' || c > '9')
    p ^= (c == '-'), c = getchar();
  while (c >= '0' && c <= '9')
    x = x * 10 + (c - '0'), c = getchar();
  return (p ? x : -x);
} 

const int N = 5e5 + 7;

LL n, q, a[N], pos[N], pre[N], lst[N][30], nxt[N][30];

void solve() {
  n = read(), q = read();
  F(i, 1, n) a[i] = read();
  F(i, 1, n) pos[i] = read();
  F(i, 1, n) pre[i] = pre[i - 1] + a[i];
  F(i, 0, 29) {
    lst[0][i] = 0;
    nxt[n + 1][i] = n + 1;
  }
  F(i, 1, n) {
    int d = __lg(a[i]);
    F(j, 0, d) lst[i][j] = i;
    F(j, d + 1, 29) lst[i][j] = lst[i - 1][j]; 
  }
  G(i, n, 1) {
    int d = __lg(a[i]);
    F(j, 0, d) nxt[i][j] = i;
    F(j, d + 1, 29) nxt[i][j] = nxt[i + 1][j];
  }
  for (LL i = 1, b, y, tim; i <= q; i ++) {
    b = read(), y = read(), tim = read();
    LL las = 0;
    int p = lower_bound(pos + 1, pos + n + 1, y) - pos;
    int L = p, R = p, op = 0, cnt = 0;
    if (p == n + 1 || pos[p] - y > tim) {
      cout << b << " \n"[i == q];
      continue;
    } 
    tim -= (pos[p] - y);
    if (b < a[p]) {
      if (p == 1 || pos[p] - pos[p - 1] > tim || b < a[p - 1]) {
        cout << b << " \n"[i == q];
        continue;
      }
      tim -= (pos[p] - pos[p - 1]), op = 1, b += a[-- p], L = R = p;
    } else b += a[p];
    while (cnt <= 2) {
      if (op) {
        int d = __lg(b);
        if (d >= 30 || !lst[L][d] || pos[p] - pos[lst[L][d]] > tim) {
          int to = lower_bound(pos + 1, pos + n + 1, pos[p] - tim) - pos;
          if (to < L) b += pre[L - 1] - pre[to - 1];
          break;
        }
        int to = lst[L][d];
        b += pre[L - 1] - pre[to], L = to + 1;
        tim -= (pos[p] - pos[to]), p = to;
        if (b >= a[to]) b += a[to], L = to;
        else op = 0;
      } else {
        int d = __lg(b);
        if (d >= 30 || nxt[R][d] == n + 1 || pos[nxt[R][d]] - pos[p] > tim) {
          int to = upper_bound(pos + 1, pos + n + 1, pos[p] + tim) - pos - 1;
          if (to > R) b += pre[to] - pre[R];
          break;
        }
        int to = nxt[R][d];
        b += pre[to - 1] - pre[R], R = to - 1;
        tim -= (pos[to] - pos[p]), p = to;
        if (b >= a[to]) b += a[to], R = to;
        else op = 1;
      }
      if (b == las) cnt ++;
      else las = b, cnt = 0;
    }
    cout << b << " \n"[i == q];
  }
}

int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  int c = read(), T = read();
  while (T --) solve();
  return 0;
}

