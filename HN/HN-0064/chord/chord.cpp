#include <bits/stdc++.h>

using namespace std;
using LL = long long;

LL a, b, t, c;

LL Gcd(LL x, LL y) {
  return !y ? x : Gcd(y, x % y);
}

LL Work(LL d) {
  LL del = (b - a) / d;
  LL _a = a + bool(a % d) * d - a % d, _b = b + bool(b % d) * d - b % d;
  return _a * _b / Gcd(_a, _b);
}

void Calc() {
  cin >> a >> b;
  (a > b) && (swap(a, b), 1);
  if (a == b) {
    cout << a << "\n";
  } else {
    LL ans = a * b / Gcd(a, b);
    LL n = b - a;
    for (LL i = 1; i * i <= n; i++) {
      if (n % i == 0) {
        ans = min(ans, Work(i));
        ans = min(ans, Work(n / i));
      }
    }
    cout << ans << "\n";
  }
}

void Init() {
  
}

int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0);
  for (cin >> c >> t; t; t--) {
    Calc();
    Init();
  }
  return 0;
}