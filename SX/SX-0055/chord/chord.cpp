#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int c, t;
ll a, b;

ll g(ll a, ll b) {
	if (b == 0)
		return a;
	g(b, a % b);
}

ll f(ll a, ll b) {
	ll res = 1, x = a, y = b;
	ll o = g(x, y);
	while (o != 1) {
		res *= o;
		x /= o;
		y /= o;
		o = g(x, y);
	}
	return res * x * y;
}

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a < b)
			swap(a, b);
		if (a % b == 0) {
			cout << a << endl;
			continue;
		}
		if (a - b == 1) {
			cout << a*b << endl;
			continue;
		}
		ll cnt = a - b;
		if (cnt < b) {
			cout << f(a, b) << endl;
			continue;
		}
		if (cnt % (cnt / b) != 0) {
			cout << 2 * cnt << endl;
			continue;
		}
		cout << cnt / (cnt / b) + cnt << endl;
	}
}
