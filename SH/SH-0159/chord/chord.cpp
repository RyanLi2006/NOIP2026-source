#include <bits/stdc++.h>
#define rep(i, l, r) for (int i = (l); i <= (r); ++i)
#define REP(i, r, l) for (int i = (r); i >= (l); --i)
using namespace std;

typedef long long ll;

int c, t;
ll a, b, gv, diff, tmp, ans;
vector<ll> vec;

ll lcm(ll u, ll v) {
	ll val = __gcd(u, v);
	return u * v / val;
}

void solve(ll n) {
	vec.clear();
	vec.push_back(1);
	for (ll i = 2; i * i <= n; ++i) {
		if (n % i == 0) {
			vec.push_back(i);
		}
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		gv = __gcd(a, b);
		a /= gv;
		b /= gv;
		if (a > b) swap(a, b);
		diff = b - a;
		ans = a * b;
		if (a <= diff) {
			solve(diff);
			for (auto i : vec) {
				if (i >= a) {
					ans = min(ans, lcm(i, i + diff));
				}
				if (diff / i >= a) {
					ans = min(ans, lcm(diff / i, diff / i + diff));
				}
			}
		} else {
			tmp = diff * (a / diff + (a % diff == 0 ? 0 : 1));
			ans = min(ans, lcm(tmp, tmp + diff));
		}
		cout << ans * gv << '\n';
	}
	return 0;
}
