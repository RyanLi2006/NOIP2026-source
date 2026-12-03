/* 年挽红枫，溪傍芦荻 */

#include <iostream>

using i64 = long long;

template <class T>
inline void ck_mx(T &x, T y) { x < y && (x = y, 1); }
template <class T>
inline void ck_mn(T &x, T y) { x > y && (x = y, 1); }

#define file(s) \
   std::freopen(#s ".in", "r", stdin), std::freopen(#s ".out", "w", stdout)

namespace Math {

int gcd(int a, int b) {
   return b ? gcd(b, a % b) : a;
}
i64 lcm(int a, int b) { return 1ll * a * b / gcd(a, b); }

}  // namespace Math
using namespace Math;

int a, b, del;
i64 res;

void work() {
   std::cin >> a >> b, del = std::abs(a - b), res = lcm(a, b);

   for (int i = 1; i * i <= del; ++i) if (!(del % i)) {
      int add = i - a % i;
      ck_mn(res, lcm(a + add, b + add));

      add = del / i - a % (del / i);
      ck_mn(res, lcm(a + add, b + add));
   }

   std::cout << res << '\n';
}

int main() {
   std::cin.tie(nullptr)->sync_with_stdio(false);
   file(chord);
#ifdef DEBUG
   file(cur);
#endif

   int _ID, _T;
   for (std::cin >> _ID >> _T; _T--; ) work();

   return 0;
}
