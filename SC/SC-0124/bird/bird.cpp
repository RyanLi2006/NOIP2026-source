#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll MOD = 1e9+7, N = 5010;
inline ll mmod(ll a, ll b) {
	return a % b;
}
ll qpow(ll a, ll b) {
	ll res = 1;
	while (b) {
		if (b & 1)res = mmod(res * a, MOD);
		a = mmod(a*a, MOD);
		b >>= 1;
	}
	return res;
}

ll a[N], ps[N];
ll dp[N];
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, p;
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		dp[0] = 1;
		for (int i = 1; i <= n; i++) {
			dp[i] = dp[i - 1] * qpow(p, a[i]) % MOD;//最后一次不听别人唱歌
			for (int k = 1; k <= i; k++)
				for (int j = k; j <= i; j++) { //最后 [k...i] 听j唱歌
					bool ok = false;
					for (int m = k; m <= i; m++)
						if (a[m] != k) {
							ok = true;
							break;
						}
					if (ok) (dp[i] += dp[k - 1] * qpow(qpow(p, j), i - k + 1) % MOD) %= MOD;
				}
//			cout << dp[i] << " ";
		}
		cout << dp[n] << "\n";
	}
	return 0;
}