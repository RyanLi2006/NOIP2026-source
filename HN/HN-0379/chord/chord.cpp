#include <bits/stdc++.h>
using namespace std;
ifstream fin("chord.in");
ofstream fout("chord.out");
using ll = long long;
const ll inf = 9e18;
int t, c;
ll a, b;
ll lcm(ll x, ll y) {
  return x / __gcd(x, y) * y;
}
int main() {  
  for (fin >> c >> t; t--;) {
    fin >> a >> b;
    if (a > b) {
      swap(a, b);
    }
    ll d = b - a, ans = a / __gcd(a, b) * b;
    for (ll i = 1; i <= d / i; i++) {
      if (d % i == 0) {
        ans = min(ans, lcm(a + (i - a % i), b + (i - a % i)));
        ans = min(ans, lcm(a + (d / i - a % (d / i)), b + (d / i - a % (d / i))));
      }
    }
    fout << ans << '\n';
  }
  return 0;
}