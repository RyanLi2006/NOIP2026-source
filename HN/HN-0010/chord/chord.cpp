#include <algorithm>
#include <vector>

using namespace std;
using ll = long long;

#ifdef LOCAL_IO
#include <iostream>
#else
#include <fstream>

const string kFILE = "chord";
ifstream cin(kFILE + ".in");
ofstream cout(kFILE + ".out");
#endif

int main() {
  cin.tie(0)->sync_with_stdio(0);
  int tid, tt;
  for (cin >> tid >> tt; tt--; ) {
    int a, b;
    cin >> a >> b;
    if (a == b) {
      cout << a << '\n';
      continue;
    }
    if (a < b) {
      swap(a, b);
    }
    ll ans = 9e18;
    int d = a - b;
    auto calc = [&](int g) -> ll {
      int x = b % g;
      x = (x ? g - x : 0);
      return 1ll * (a + x) * (b + x) / g;
    };
    for (int i = 1; (ll)i * i <= d; ++i) {
      if (d % i == 0) {
        ans = min(ans, calc(i));
        ans = min(ans, calc(d / i));
      }
    }
    cout << ans << '\n';
  }
  return 0;
}