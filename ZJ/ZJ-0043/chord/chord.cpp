#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 2e5 + 5;

int sub_id, T;

void solve_main() {
  ll a, b;
  cin >> a >> b;
  if (a == b) {
    cout << a << '\n';
    return;
  }
  if (a < b) {
    swap(a, b);
  }
  ll d = a - b, ans = a * b / __gcd(a, b);
  for (ll i = 1; i * i <= d; ++i) {
    if (d % i == 0) {
      ll x = (b + i - 1) / i * i - b;
      ans = min(ans, (a + x) * (b + x) / i);
      

      ll j = d / i;
      x = (b + j - 1) / j * j - b;
      ans = min(ans, (a + x) * (b + x) / j);
    }
  }
  cout << ans << '\n';
}

int main() {
  assert(freopen("chord.in", "r", stdin));
  assert(freopen("chord.out", "w", stdout));
  cin.tie(nullptr)->sync_with_stdio(false);
  cin >> sub_id >> T;
  while (T--) {
    solve_main();
  }
	return 0;
}