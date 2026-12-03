#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define fi first
#define se second
#define vec vector
#define pb push_back
#define pii pair< int, int >
#define pll pair< ll, ll >

ll a, b;

ll gcd(ll a, ll b) {
	if (!b) return a;
	return gcd(b, a % b);
}

ll lcm(ll a, ll b) {
	return a * b / gcd(a, b);
}

void solve() {
	cin >> a >> b;
	if (a > b) swap(a, b);
	ll d = b - a;
	ll res = lcm(a, b);
	for (int i = 1; 1ll * i * i <= d; i ++) {
		if (d % i) continue;
		ll c = (a + i - 1) / i * i;
		ll x = c - a;
		res = min(res, lcm(a + x, b + x));
		int j = d / i;
		c = (a + j - 1) / j * j;
		x = c - a;
		res = min(res, lcm(a + x, b + x));
	}
	cout << res << '\n';
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	clock_t st = clock();

	int c, T = 1;
	cin >> c >> T;
	while (T --) solve();

	clock_t ed = clock();

	cerr << "time: " << (double)(ed - st) / CLOCKS_PER_SEC << '\n';

	return 0;
}