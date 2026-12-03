#include <bits/stdc++.h>

#define int long long
#define ll long long
#define ull unsigned long long
#define fi first
#define se second
#define pb push_back
#define pii std::pair<int, int> 
#define REP(i, l, r)  for(int i = l;i <= r;i++)
#define DEP(i, r, l)  for(int i = r;i >= l;i--)

void read(){}
template<typename T1, typename ...T2>inline void read(T1 &x, T2 &...oth) {
  x = 0;
  int ch = getchar(), f = 0;
  while(ch < '0' or ch > '9') {
    if (ch == '-')  f = 1;
    ch = getchar();
  }
  while('0' <= ch and ch <= '9') {
    x = (x << 3) + (x << 1) + (ch ^ 48);
    ch = getchar();
  }
  if (f)  x = -x;
  read(oth...);
}
int C;
namespace YZLK{
  int a, b;
  int ans = 9e18;
  void calc(int t) {
    int sum = ((a - 1) / t + 1) * t;
    int x = sum - a;
    ans = std::min(ans, (a + x) / t * (b + x));
    return;
  }
  void main() {
    read(a, b);
    if (a > b)  std::swap(a, b);
    ans = 9e18;
    ans = a * b / std::__gcd(a, b);
    if (a == b) return std::cout << a << '\n', void();
    int s = std::abs(a - b);
    for(int i = 1;i <= s / i;i++) {
      if (s % i == 0) {
        calc(i);
        calc(s / i);
      }
    }
    std::cout << ans << '\n';
    return;
  }
}

signed main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  int T = 1;
  read(C, T);
  while(T--) {
    YZLK::main();
  }
  // fclose(stdin);
  // fclose(stdout);
  return 0;
}