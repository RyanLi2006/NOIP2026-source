#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair <int, int>;
const ll mod = 998244353;
const ll P = 1e9 + 7;

int main () {
	ios :: sync_with_stdio (false);
	cin.tie (nullptr);
	cout.tie (nullptr);
	
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	
	int ___, t;
	cin >> ___ >> t;
	while (t --) {
		ll a, b;
		cin >> a >> b;
		if (a > b)
			swap (a, b);
		if (a <= b - a) {
			ll x = b - a;
			for (ll i = 1; i * i <= b - a; i ++)
				if ((b - a) % i == 0) {
					if (i >= a)
						x = min (x, i);
					if ((b - a) / i >= a)
						x = min (x, (b - a) / i);
				}
			cout << b - a + x << "\n";
		} else {
			if (b - a == 0) {
				cout << a << "\n";
				continue;
			}
			ll t = a / (b - a);
			if (a % (b - a) == 0)
				t --;
			cout << (t + 1) * (t + 2) * (b - a) << "\n";
		}
	}
	
	return 0;
}

