#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll inf = 4e18;
template <typename T>
bool Chkmax(T &x, T y) { return (x < y) ? (x = y, 1) : 0; }
template <typename T>
bool Chkmin(T &x, T y) { return (x > y) ? (x = y, 1) : 0; }

void Solve() {
  int a, b;
  cin >> a >> b;
  if(a < b) swap(a, b);
  if(a == b) return void(cout << a << "\n");

  ll ans = inf;

  auto Upd = [&](int d) {
    int ra = (d - a % d) % d;
    int rb = (d - b % d) % d;
    Chkmin(ans, (ll)(a + ra) * (b + rb) / d);
  } ;

  int d = a - b;
  for(int i = 1; i * i <= d; i++) {
    if(!(d % i)) Upd(i), Upd(d / i);
  }
  cout << ans << "\n";
}

int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  int c, t;
  cin >> c >> t;
  while(t--) Solve();
  return 0;
}