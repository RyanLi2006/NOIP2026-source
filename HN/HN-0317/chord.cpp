#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using vi = vector<int>;

#define ALL(x) begin(x), end(x)
#define SZ(x) (int)(x).size()

#ifdef LOCAL
template <typename... T>
void Debug(const T &...t) {
  ((cerr << " " << t), ...);
  cerr << "\n";
}

#define DBG(...) cerr << "[" << #__VA_ARGS__ << "]:", Debug(__VA_ARGS__)
#else
#define DBG(...) ((void)0)
#endif

int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);

  cin.tie(nullptr)->sync_with_stdio(false);

  int c, t;
  cin >> c >> t;
  while (t--) {
    ll a, b;
    cin >> a >> b;
    if (a == b) {
      cout << a << "\n";
      continue;
    }
    if (a > b) swap(a, b);
    ll ans = a * b;
    auto consider = [&](ll g) -> void {
      ll new_a = ((a - 1) / g + 1) * g;
      ll new_b = new_a - a + b;
      ans = min(ans, new_a / g * new_b);
    };
    ll d = b - a;
    for (ll i = 1; i * i <= d; i++) {
      if (d % i) continue;
      consider(i);
      consider(d / i);
    }
    cout << ans << "\n";
  }
}