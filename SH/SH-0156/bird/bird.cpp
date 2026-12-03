#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const ll MOD = 1e9 + 7;

ll exgcd(ll a, ll b, ll &x, ll &y) {
	if (b == 0) {
		x = 1;
		y = 0;
		return a;
	}
	
	ll g = exgcd(b, a % b, y, x);
	y -= a / b * x;
}

ll inv(ll x) {
	ll tmp, res;
	exgcd(x, MOD, res, tmp);
	return (res % MOD + MOD) % MOD;
}

ll a[5003];
ll s[5003];
ll dp[5003];

ll qpow(ll x, ll n) {
	if (x == 1) return 1;
	if (n == 0) return 1;
	if (n == 1) return x % MOD;
	
	ll mid = qpow(x, n / 2) % MOD;
	return (mid * mid % MOD) * (n % 2 == 1 ? x : 1ll) % MOD;
}

void solveb() {
	ll n, p;
	cin >> n >> p;
	
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	
	dp[0] = 1;
	dp[1] = p;
	for (int i = 2; i <= n; i++) {
		dp[i] = 0;
		for (int j = 1; j <= i; j++) {
			dp[i] += qpow(p, i * (i - j + 1));
			dp[i] %= MOD;
		}
		
		for (int j = 1; j < i; j++) {
			ll k = qpow(p, i) * inv((1ll - qpow(p, i) + MOD) % MOD) % MOD;
			
			ll t1 = (1ll - qpow(p, j * (i - j)) + MOD) % MOD;
			t1 = t1 * inv((1ll - qpow(p, j) + MOD) % MOD) % MOD;
			
			ll t2 = (1ll - inv(qpow(p, (i - j) * (i - j))) + MOD) % MOD;
			t2 = t2 * inv((1ll - inv(qpow(p, i - j)) + MOD) % MOD) % MOD;
			t2 = (t2 * qpow(p, 1ll * i * i - i * j)) % MOD;

			ll tp = k * ((t1 - t2) % MOD + MOD) % MOD;
//			cerr << tp << ' ';
			dp[i] += (dp[j] * tp % MOD + MOD) % MOD;
			dp[i] %= MOD;
//			cerr << k << ' ' << t1 << ' ' << t2 << ' ' << dp[i] << endl;
		}
	}
	
//	for (int i = 1; i <= n; i++) {
//		cerr << dp[i] << ' ';
//	}
//	cerr << endl;

	
	ll res = 1;
	for (int i = 1; i <= n; i++) {
		for (int j = i; j <= n; j++) {
			res = (res + dp[i] * qpow(p, i * (j - i))) % MOD;
		}
	}
	
	cout << res << '\n';
}

void solve() {
	ll n, p;
	cin >> n >> p;
	
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	for (int i = 1; i <= n; i++) {
		s[i] = (s[i - 1] + a[i]) % MOD;
	}
	
	dp[0] = 1;
//	dp[1] = (a[1] == 1) ? p : (pow(p, a[1]) + p);
	for (int i = 1; i <= n; i++) {
		dp[i] = 0;
		for (int j = 1; j <= i; j++) {
			dp[i] += dp[j - 1] * qpow(p, i * (i - j));
			dp[i] %= MOD;
		}
		for (int j = 1; j < i; j++) {
			for (int k = j; k < i; k++) {
				if (k < i && a[k + 1] == i) {
					int l = k + 1;
					dp[i] += dp[j - 1] * qpow(p, j * (k - j) + i * (i - l + 1) + s[l - 1] - s[k]) % MOD;
					dp[i] %= MOD;
				}
				
				for (int l = i; l > k; l--) {
					if (l - 1 > k && a[l - 1] == i) continue;
					dp[i] += dp[j - 1] * qpow(p, j * (k - j) + i * (i - l + 1) + s[l - 1] - s[k]) % MOD;
					dp[i] %= MOD;
				}
			}
		}
	}
	
	for (int i = 1; i <= n; i++) {
		cerr << dp[i] << ' ';
	}
	cerr << endl;
	
	ll res = qpow(p, s[n]);
	for (int i = 1; i <= n; i++) {
		for (int j = i; j <= n; j++) {
			if (a[j + 1] == i) continue;
			res = (res + dp[i] * qpow(p, i * (j - i) + s[n] - s[j])) % MOD;
		}
	}
	
	cout << res << '\n';
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int c, t;
	cin >> c >> t;
	
	if (c == 20 || c == 21 || c == 12 || c == 13 || c == 10 || c == 4 || c == 5 || c == 0) {
		for (int i = 0; i < t; i++) {
			solveb();
		}
	} else for (int i = 0; i < t; i++) {
		solve();
	}
}
