#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;

template <class T>
void cmax(T &x, T y) { if (x < y) x = y; }
template <class T>
void cmin(T &x, T y) { if (x > y) x = y; }

ll Lcm(ll A, ll B) { return A / __gcd(A, B) * B; }

void solve() {
  ll A, B; cin >> A >> B;
  if (A == B) return void(cout << A << "\n");
  if (A < B) swap(A, B);
  vector<ll> F;
  for (ll i = 1; i * i <= A - B; i++) {
    if ((A - B) % i == 0) {
      F.push_back(i);
      F.push_back((A - B) / i);
    }
  }
  ll ans = 2e18;
  for (ll d : F) {
    if (d >= B) {
      ll x = d - B;
      cmin(ans, Lcm(A + x, B + x));
    }
  }
  ll x = ((A - B) - B % (A - B)) % (A - B);
  cmin(ans, Lcm(A + x, B + x));
  cout << ans << "\n";
}

int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr), cout.tie(nullptr);

  int task, tests; cin >> task >> tests;
  while (tests--) {
    solve();
  }
}
// g++ -o chord chord.cpp -O2 -std=c++14 -fsanitize=undefined,address