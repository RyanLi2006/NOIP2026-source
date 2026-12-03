#include <fstream>

using namespace std;
using LL = long long;

ifstream cin("chord.in");
ofstream cout("chord.out");

LL c, t, a, b, ans;

void calc(LL d) {
  LL x = (-a % d + d) % d;
  LL res = (a + x) * (b + x) / d;
  if (res < ans) {
    ans = res;
  }
}

int main() {
  for (cin >> c >> t; t; t--) {
    cin >> a >> b;
    if (a == b) {
      cout << a << '\n';
      continue;
    }
    if (a < b) {
      swap(a, b);
    }
    LL zrr = a - b;
    ans = 2e18;
    for (LL i = 1; i * i <= zrr; i++) {
      if (zrr % i) {
        continue;
      }
      calc(i);
      if (i * i != zrr) {
        calc(zrr / i);
      }
    }
    cout << ans << '\n';
  }
  return 0;
}