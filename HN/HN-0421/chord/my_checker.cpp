#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ull = unsigned long long;

ll Get(ll x, ll p) {
  if (!(x % p) || p == 1) {
    return x;
  }
  return x + (p - x % p);
}

ll lcm(ll a, ll b) {
  return a / __gcd(a, b) * b;
}

ll Solve(ll a, ll b) {
  if (a < b) {
    swap(a, b);
  }
  ll ans = lcm(a, b), zrr = a - b;
  for (int i = 1; i * i <= zrr; ++ i) {
    if (!(zrr % i)) {
      ans = min(ans, min(lcm(Get(a, i), Get(b, i)), lcm(Get(a, zrr / i), Get(b, zrr / i))));
    }
  }
  return ans;
}

ll BruteForce(ll a, ll b) {
  ll ans = lcm(a, b);
  for (ll x = 1; x <= 5000000; ++ x) {
    ans = min(ans, lcm(a + x, b + x));
  }
  return ans;
}

int main() {
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  srand(time(0));
  for (int t = 1; t <= 1000; ++ t) {
    ll a = (ll)rand() * (ll)rand() % 1000000 + 1, b = (ll)rand() * (ll)rand() % 1000000 + 1;
    if (Solve(a, b) != BruteForce(a, b)) {
      return cout << "Loser.\n" << a << ' ' << b << ' ' << Solve(a, b) << ' ' << BruteForce(a, b) << '\n', 0;
    }
  }
  cout << "OMG!\n";
  return 0;
}

// I'm Bc2_Ch1ckenPr1nce. I will AFO soon.
