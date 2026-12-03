#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;
using Int = __int128;

ll Test, a, b;

ll gcd (ll x, ll y) {
  return !y ? x : gcd (y, x % y);
}

ll Calc (ll x) {
  return (a + x) * (b + x) / gcd (a + x, b + x);
}

ll Div (ll x, ll y) {
  return max (1ll, x / y);
}

void Solve () {
  cin >> a >> b;
  if (a < b) swap (a, b);
  if (!(a % b)) {
    cout << a << '\n';
    return ;
  }
  ll s = a - b;
  ll p = (s / Div (s, b) - b % (s / Div (s, b))) % (s / Div (s, b));
  ll q = (s / Div (s, a) - a % (s / Div (s, a))) % (s / Div (s, a));
  cout << min (Calc (p), Calc (q)) << '\n';
}

int main () {
  freopen ("chord.in", "r", stdin);
  freopen ("chord.out", "w", stdout);
  ios :: sync_with_stdio (0), cin.tie (0);
  for (cin >> Test >> Test; Test--; Solve ()) {
  }
  return 0;
}
/*
big#Surprise@26
*/
