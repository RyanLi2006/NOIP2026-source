/* 年挽红枫，溪傍芦荻 */

#include <algorithm>
#include <cstring>
#include <iostream>
#include <stack>

using i64 = long long;

#define file(s) \
   std::freopen(#s ".in", "r", stdin), std::freopen(#s ".out", "w", stdout)

namespace FastIO {

constexpr int SIZE = 1 << 21;

char iBuf[SIZE], *p1 = iBuf, *p2 = iBuf, oBuf[SIZE], *p3 = oBuf;

#define flush() (std::fwrite(oBuf, 1, p3 - oBuf, stdout), p3 = oBuf)
#define gc()                                                          \
   (p1 == p2 && (p2 = (p1 = iBuf) + std::fread(iBuf, 1, SIZE, stdin), \
                 p1 == p2) ? EOF : *p1++)
#define pc(c) (p3 == oBuf + SIZE && flush(), *p3++ = c)

template <class T>
inline void read(T &x) {
   char c;
   int f = x = 0;

   while (!std::isdigit(c = gc())) f |= c == '-';
   while (std::isdigit(c)) x = x * 10 + (c ^ 48), c = gc();
   f && (x = -x);
}
template <class T>
inline T read() {
   T x;
   return read(x), x;
}

template <class T>
inline void write(T x) {
   x < 0 && (pc('-'), x = -x), x > 9 && (write(x / 10), 1);
   pc(x % 10 ^ 48);
}
inline void write(char c) { pc(c); }
inline void write(const char *s) { while (*s) pc(*s++); }

template <class ...Args>
inline void read(Args &...args) { (read(args), ...); }
template <class ...Args>
inline void write(Args ...args) { (write(args), ...); }

struct Auto { ~Auto() { flush(); } } _;

}  // namespace FastIO
using namespace FastIO;

constexpr int N = 5e5 + 5;

int n, q, a[N], b[N];
i64 pre[N], suf[N];
std::stack<int> s;
int frt[N], nxt[N];

void work() {
   read(n, q);
   for (int i = 1; i <= n; ++i) read(a[i]);
   for (int i = 1; i <= n; ++i) read(b[i]);

   for (int i = 1; i <= n; ++i) pre[i] = pre[i - 1] + a[i];
   suf[n + 1] = 0;
   for (int i = n; i; --i) suf[i] = suf[i + 1] + a[i];

   while (!s.empty()) s.pop();
   for (int i = 1; i <= n; ++i) {
      while (!s.empty() && a[s.top()] - suf[s.top() + 1] <= a[i] - suf[i + 1])
         s.pop();
      frt[i] = s.empty() ? 0 : s.top(), s.push(i);
   }

   while (!s.empty()) s.pop();
   for (int i = n; i; --i) {
      while (!s.empty() && a[s.top()] - pre[s.top() - 1] <= a[i] - pre[i - 1])
         s.pop();
      nxt[i] = s.empty() ? n + 1 : s.top(), s.push(i);
   }

   for (int i = 1, sA, sB; i <= q; ++i) {
      i64 t;
      read(sA, sB, t);

      if (sB > b[n]) {
         write(sA, " \n"[i == q]);
         continue;
      }

      int p = std::lower_bound(b + 1, b + n + 1, sB) - b;
      if ((t -= b[p] - sB) < 0) {
         write(sA, " \n"[i == q]);
         continue;
      }

      int pR = p, pL = p - 1;
      while (true) {
         bool fl = false;
         int sR = pR, sL = pL;

         while (pR <= n &&
                sA + pre[p - 1] - pre[pL] >= a[pR] - pre[pR - 1] + pre[p - 1])
            pR = nxt[pR], fl = true;

         if (pR > n || b[pR] - b[p] > t) {
            pR = std::upper_bound(b + 1, b + n + 1, b[p] + t) - b;
            pR = std::max(pR, sR);
            break;
         }
         if ((t -= 1ll * b[pR] - b[p] << 1) < 0) break;

         while (pL &&
                sA + pre[pR - 1] - pre[p - 1] >= a[pL] - pre[p - 1] + pre[pL])
            pL = frt[pL], fl = true;

         if (!pL || b[p] - b[pL] > t) {
            pL = std::lower_bound(b + 1, b + n + 1, b[p] - t) - b - 1;
            pL = std::min(pL, sL);
            break;
         }
         if ((t -= 1ll * b[p] - b[pL] << 1) < 0 || !fl) break;
      }

      write(sA + pre[pR - 1] - pre[pL], " \n"[i == q]);
   }
}

int main() {
   std::cin.tie(nullptr)->sync_with_stdio(false);
   file(brave);
#ifdef DEBUG
   file(cur);
#endif

   read<int>();
   for (int _T = read<int>(); _T--; ) work();

   return 0;
}
