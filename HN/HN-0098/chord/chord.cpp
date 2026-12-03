#include <fstream>

using namespace std;
using ll = long long;

ifstream fin("chord.in");
ofstream fout("chord.out");

int c, T, a, b;

int main() {
  fin >> c >> T;
  while (T--) {
    fin >> a >> b;
    if (a > b)
      swap(a, b);
    ll ans = 5e18;
    for (int i = 1; i * i <= b - a; i++) {
      if ((b - a) % i == 0) {
        int x = ((a + i - 1) / i) * i - a, t = (b - a) / i;
        ans = min(ans, 1ll * (a + x) / i * (b + x));
        x = ((a + t - 1) / t) * t - a;
        ans = min(ans, 1ll * (a + x) / t * (b + x));
      }
    }
    if (a != b)
      fout << ans << '\n';
    else
      fout << a << '\n';
  }
  return 0;
}