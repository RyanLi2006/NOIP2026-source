#include <algorithm>
#include <cstring>
#include <cassert>
#include <iostream>
#include <vector>
#include <numeric>

using namespace std;
using LL = long long;
using PII = pair<int, int>;

int Tc, T, a, b, B;
LL ans;

void Check(int g) {
  int A = ((a - 1) / g + 1) * g;
  ans = min(ans, 1ll * A * (A + B) / g);
}

int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);

  for (cin >> Tc >> T; T--;) {
    cin >> a >> b;
    if (a == b)  { cout << a << '\n';  continue; }
    a > b && (swap(a, b), 0);
    B = b - a, ans = 1ll * a * b;
    for (int d = 1; d * d <= B; d++) {
      if (B % d == 0)
        Check(d), Check(B / d);
    }
    cout << ans << '\n';
  }
  return 0;
}