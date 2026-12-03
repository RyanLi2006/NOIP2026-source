#include <bits/stdc++.h>
using namespace std;
#define il inline
using ll = long long;
namespace FastIO {
  char buf[1 << 20], *p1 = buf, *p2 = buf;
  int stk[70];
  #define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 1 << 20, stdin), p1 == p2) ? EOF : *p1 ++)
  il int read() {
    int k = 0, f = 1, c = gc();
    for (; !isdigit(c); c = gc()) if (c == '-') f = -1;
    for (; isdigit(c); c = gc()) k = (k << 1) + (k << 3) + (c ^ 48);
    return k * f;
  }
  il ll readll() {
    ll k = 0; int f = 1, c = gc();
    for (; !isdigit(c); c = gc()) if (c == '-') f = -1;
    for (; isdigit(c); c = gc()) k = (k << 1) + (k << 3) + (c ^ 48);
    return k * f;
  }
  il void write(ll x) {
    if (x < 0) { putchar('-'); x = -x; }
    int tp = 0;
    do { stk[++ tp] = x % 10; x /= 10; } while (x);
    while (tp) putchar(stk[tp --] + '0');
  }
  #undef gc
} using namespace FastIO;
const int N = 5e5 + 5;
int tid, T, n, m, a[N], x[N];
namespace taskC {
  ll sum[N], f[N]/*Need at least f[i] to defeat the i-th monster.*/;
  il void main() {
    for (int i = 1; i <= n; i ++) {
      f[i] = max(f[i - 1], a[i] - sum[i - 1]);
      sum[i] = sum[i - 1] + a[i];
    }
    while (m --) {
      int b = read(), y = read(); ll r = readll();
      int ans = upper_bound(f + 1, f + n + 1, b) - f - 1;
      if (!ans) { write(b); putchar(' '); continue; } 
      if (x[ans] - y <= r) { write(b + sum[ans]); putchar(' '); }
      else {
        ans = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
        write(b + sum[ans]); putchar(' ');
      }
    }
    putchar('\n');
  }
}
namespace brute {
  il void main() {
    while (m --) {
      ll b = readll(); int y = read(); ll r = readll();
      bool dir = 1;
      int j = lower_bound(x + 1, x + n + 1, y) - x,
          i = j - 1, cnt = 0;
      while (true) {
        if (dir) {
          if (j > n || r < x[j] - y) break;
          r -= x[j] - y; y = x[j];
          if (b >= a[j]) { b += a[j ++]; cnt = 0; }
          else { cnt ++; dir = 0; }
        } else {
          if (i < 1 || r < y - x[i]) break;
          r -= y - x[i]; y = x[i];
          if (b >= a[i]) { b += a[i --]; cnt = 0; }
          else { cnt ++; dir = 1; }
        }
        if (cnt == 2) break;
      }
      write(b); putchar(' ');
    }
    putchar('\n');
  }
}
int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  tid = read(); T = read();
  while (T --) {
    n = read(); m = read();
    for (int i = 1; i <= n; i ++) a[i] = read();
      for (int i = 1; i <= n; i ++) x[i] = read();
    if (15 <= tid && tid <= 17) taskC::main();
    else brute::main();
  }
  return 0;
}
/*
Why diff always says WA even when the two files are same?
Dear, I can only check the big samples by my eyes...
I believe in chou yang diao cha.

Let me try how far my brute + taskC can go:
brave1: 0.041422ms
brave2: 272.227ms
brave3: 193.852ms
brave4: 0.238716ms
brave5: 7.97382ms
brave6: 1066.67ms
brave6 (added fread): 1014.54ms
brave7: 162.134ms
brave8: 26551ms
brave9: 23244ms
brave10: 128530ms
*/