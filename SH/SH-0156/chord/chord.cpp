#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const ll INF = 9e18;

ll gcd(ll x, ll y) {
	if (y == 0) return x;
	return gcd(y, x % y);
}

ll lcm(ll x, ll y) {
	return x * y / gcd(x, y);
}

ll d[100005];
int dcnt = 0;
void split(ll x) {
	for (ll i = 1; i * i <= x; i++) {
		if (x % i == 0) {
			d[++dcnt] = i;
			if (i * i < x) d[++dcnt] = x / i;
		}
	}
}

void init() {
	dcnt = 0;
}

void solve() {
	ll a, b;
	cin >> a >> b;
	
	init();
	
	if (a == b) {
		cout << a << '\n';
	} else {
		if (b < a) swap(a, b);
		ll dt = b - a;
		split(dt);
		
		ll res = INF;
		for (int i = 1; i <= dcnt; i++) {
			ll x = (d[i] - a % d[i]) % d[i];
			res = min(res, lcm(a + x, b + x));
		}
		cout << res << '\n';
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int c, t;
	cin >> c >> t;
	
	for (int i = 0; i < t; i++) {
		solve();
	}
}
