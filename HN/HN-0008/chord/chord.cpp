#include <iostream> 
#include <algorithm>
#include <functional> 

using namespace std;
using ll = long long;

void file () {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
}

int a, b; 

void fakemain () {
  cin >> a >> b;
  if (a == b) return cout << a << '\n', void();
  if (a > b) swap(a, b); 
  int g = b - a; 
  ll ans = ll(a) * b;
  function<void(int)> work = [&](int d) {
    int r = a % d, x = !r ? 0 : d - r;
    ans = min(ans, ll(a + x) * (b + x) / __gcd(a + x, b + x));
  };
  for (int i = 1; i * i <= g; ++i) {
    if (g % i == 0) {
      work(i);
      work(g / i);
    }
  }
  cout << ans << '\n';
}

int main () {
  file();
  cin.tie(0)->sync_with_stdio(0);
  int c, t;
  cin >> c >> t;
  while (t--) fakemain();
  return 0;
}