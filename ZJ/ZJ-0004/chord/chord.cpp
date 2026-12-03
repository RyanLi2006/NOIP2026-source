#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector < int >;
using pii = pair < int, int >;
#define fi first
#define se second
#define pb push_back
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(), (x).end()
#define qio() cin.tie(0) -> sync_with_stdio(0)
#define L(i, l, r) for (int i = l; i <= (int)(r); i++)
#define R(i, r, l) for (int i = r; i >= (int)(l); i--)
#define rep(i, l, r) for (int i = l; i < (int)(r); i++)
#define per(i, r, l) for (int i = (r) - 1; i >= (int)(l); i--)
#define FileIO(name) \
	freopen(name ".in", "r", stdin); \
	freopen(name ".out", "w", stdout)

ll mylcm(ll a, ll b) {
	return ll(a / __gcd(a, b)) * b;
}

vi decomp(int x) {
	vi res;
	for (int i = 1; (ll)i * i <= x; i++) {
		if (x % i == 0) {
			res.pb(i);
			if ((ll)i * i != x) {
				res.pb(x / i);
			}
		}
	}
	return res;
}

void solve() {
	int a, b;
	cin >> a >> b;

	if (a == b) {
		cout << a << '\n';
		return;
	}

	vi gs = decomp(abs(a - b));
	ll ans = mylcm(a, b);
	for (auto g : gs) {
		if (a % g == b % g) {
			int dis = (g - a % g) % g;
			ans = min(ans, ll(a + dis) / g * (b + dis));
		}
	}

	cout << ans << '\n';
}

int main() {
	FileIO("chord");
	int tci, tcs;
	qio(), cin >> tci >> tcs;
	for (; tcs--; solve());
	return 0;
}
