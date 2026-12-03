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

void solve() {
  LL a = read(), b = read();
  LL ans = a * b;
  if (a < b) swap(a, b);
  if (a == b) {
    cout << a << '\n';
    return ;
  }
  auto calc = [&](LL d) {
    LL x = (d - a % d) % d;
    return (a + x) * (b + x) / d;
  };
  for (LL i = 1; i * i <= a - b; i ++)
    if ((a - b) % i == 0)
      Fmin(ans, calc(i)), Fmin(ans, calc((a - b) / i));
  cout << ans << '\n';
}

int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  int c = read(), T = read();
  while (T --) solve();
  return 0;
}

