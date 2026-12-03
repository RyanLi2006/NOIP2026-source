#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll a, b;

ll gcdd(ll x, ll y) {
	if (x < y)
		swap(x, y);
	if (y == 0)
		return x;
	return gcdd(y, x % y);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int _ = 1, __;
	cin >> __;
	cin >> _;
	while (_--) {
		cin >> a >> b;
		if (a < b)
			swap(a, b);
		ll now = a - b;
		if (now == 0) {
			cout << a << "\n";
			continue;
		}
		ll k = now / b;
		while (k != 0 && now % k)
			--k;
		ll x;
		if (k != 0)
			x = now / k - b;
		else
			x = now - b % now;
		if (k == 0 && b % now == 0)
			x = 0;
		b += x;
		a += x;
//		cout << a << " " << b << "\n";
		cout << a / gcdd(a, b)*b << "\n";
	}
}
