#include <iostream>
using namespace std;
using ll = long long;
int C, T;
ll A, B;
ll gcd (ll x, ll y) {
  if (y == 0) return x;
  return gcd (y, x % y);
}
void _main () {
  cin >> A >> B;
  if (A > B) swap (A, B);
  if (A == B) {
    cout << A << '\n';
    return;
  }

  ll d = B - A;
  ll res = A * B / gcd (A, B), x;
  for (ll i = 1; i * i <= d; i++) {
    if (d % i == 0) {
      x = i - B % i;
      ll tmp = (A + x) * (B + x) / gcd (A + x, B + x);
      if (res > tmp) res = tmp;
      x = d / i - B % (d / i);
      tmp = (A + x) * (B + x) / gcd (A + x, B + x);
      if (res > tmp) res = tmp;

    }
  }
  cout << res << '\n';
}
int main () {
  freopen ("chord.in", "r", stdin);
  freopen ("chord.out", "w", stdout);
  cin.tie (0)->sync_with_stdio (false);
  cin >> C >> T;
  while (T--) {
    _main ();
  }
  return 0;
}
//g++ chord.cpp -o chord -std=c++14 -o2 && ./chord

/*
398999 1198999

*/