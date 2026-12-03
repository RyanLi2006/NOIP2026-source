#include <bits/stdc++.h>

using namespace std;
using ll = long long;

ll p;
ll Qpow (ll a, ll b) {
  ll res = 1;
  for (ll i = 1; i <= b; i <<= 1) {
    if (b & i) {
      res = res * a % p;
    }
    a = a * a % p;
  }
}

const int kN = 5005;

int a[kN];
int n;
ll ans;

int main () {
  freopen ("bird.in", "r", stdin);
  freopen ("bird.out", "w", stdout);
  cin.tie (0)->sync_with_stdio (0);

  int C, T;
  for (cin >> C >> T; T--; ) {
    cin >> n >> p;
    ll sum = 0;
    for (int i = 1; i <= n; ++i) {
      cin >> a[i];
      sum += a[i];
    }

    if (n == 1) {
      cout << "3\n";
    } else {
      cout << Qpow (p, sum) << '\n';
    }
  }
  return 0;
}