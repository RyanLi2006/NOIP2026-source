#include <bits/stdc++.h>
using uint = unsigned int;
using ull = unsigned long long;
using ll = long long;
using namespace std;

namespace Yukari {
	ll n, m;
	ll Gcd(ll a, ll b) {
		if (!b) return a;
		return Gcd(b, a % b);
	}
	ll calc(ll p) {
		ll x = ((n + p - 1) / p) * p - n;
		return (n + x) / p * (m + x);
	}
	void solve() {
		cin >> n >> m;
		ll d = abs(n - m), ans = n * m / Gcd(n, m);
		for (ll i = 1; i * i <= d; i ++) if (d % i == 0) {
			ans = min(ans, calc(i)), ans = min(ans, calc(d / i));
		}
		cout << ans << "\n";
		return ;
	}

}

int main() {
	freopen("chord.in", "r", stdin); freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int _, __; cin >> _ >> __;
	while (__ --) Yukari::solve();
	return 0;
}