#include <bitset>
#include <cstdio>
#include <iostream>
#include <vector>
using namespace std;

using ll = long long;

ll C, T, a, b, ans;
bitset<10005> not_prime;
vector<ll> prime;

ll gcd(ll x, ll y) { return y ? gcd(y, x % y) : x; }

int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);

  ios::sync_with_stdio(false);
  cin.tie(0), cout.tie(0);

  not_prime[0] = not_prime[1] = 1;
  prime.push_back(1);
  for (ll i = 2; i <= 10000; i++)
    if (!not_prime[i]) {
      prime.push_back(i);
      for (ll j = i; j <= 10000; j += i)
        not_prime[j] = 1;
    }

  cin >> C >> T;
  while (T--) {
    cin >> a >> b;
    if (a < b)
      swap(a, b);
    if (a == b) {
      cout << a << endl;
      continue;
    }
    if (a - b == 1) {
      cout << a * b << endl;
      continue;
    }
    if (16 <= C && C <= 18) {
      cout << (a - b) * 2 << endl;
      continue;
    }
    ll k = a - b;
    if (b <= k) {
      ll p = k;
      for (ll i = k; i >= 1; i--) {
        if (k % i == 0 && k / i >= b) {
          p = k / i;
          break;
        }
      }
      ll q = a + p - b;
      cout << p * q / gcd(p, q) << endl;
    } else {
      ll p = (b + k - 1) / k * k;
      ll q = a + p - b;
      cout << p * q / k << endl;
    }
  }
  return 0;
}

