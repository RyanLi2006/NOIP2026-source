#include<iostream>
#define ll long long

using namespace std;

const int N = 5005;
const ll mod = 1e9 + 7;
ll a[N], n, p, s;

ll Qpow(ll x, ll y) {
	ll ans = 1;
	while (y) {
		if (y % 2) ans = (ans * x) % mod;
		x = (x * x) % mod;
		y /= 2;
	}
	return ans;
}

ll SolveD() {
	ll ans = 0;
	for (int i = 1; i <= n; i++) ans = (ans * n + a[i]) % mod;
	ans = Qpow(n, n) - ans + s + mod;
	return ans % mod;
}

//ll SolveD() {
//	ll ans = 0;
//	for (int i = 1; i <= n; i++) {
//		ll l = 0, r = 0;
//		for (int j = 1; j < i; j++) l = (l * (n + 1) + a[j]) % mod;
//		for (int j = i + 1; j <= n; j++) r = (r * (n + 1) + a[j]) % mod;
//		ll cur = ((r + 1) * a[i]) % mod;
//		if (a[i]) cur += (((a[i] * (a[i] - 1) / 2) % mod) * (Qpow(n + 1, n - i) + 1)) % mod;
//		ans = (ans + (l + 1) * cur) % mod;
//	}
//	ans = Qpow((n * (n + 1) / 2) % mod, n) - ans + mod + s;
//	return ans % mod;
//}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			s = (s + a[i]) % mod;
		}
		s = Qpow(p, s);
		cout << SolveD() << '\n';
		//else if (s == 0) SolveB();
	}
	return 0;
}