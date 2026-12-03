#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll n, a[5005], p, ans;
bool b[1000005];
const ll mod = 1e9+7;

ll qpow(ll x, ll y) {
	ll ans = 1;
	for (; y; y >>= 1) {
		if (y & 1)
			ans = ans * x % mod;
		x = x * x % mod;
	}
	return ans;
}

void dfs() {
	ll sum = 0, rsum = 0;
	for (ll i = 1; i <= n; i++)
		sum = sum * (n + 1) + a[i], rsum += a[i];
	if (b[sum])
		return ;
//	for (ll i = 1; i <= n; i++)
//		cout << a[i] << " ";
//	cout << endl;
	b[sum] = 1;
	ans += qpow(p, rsum);
	if (ans > mod)
		ans -= mod;
	ll re[n + 1];
	for (ll i = 1; i <= n; i++) {
		for (ll l = 0; l <= n; l++) {
			for (ll r = 0; r <= n; r++) {
				for (ll j = 1; j <= n; j++)
					re[j] = a[j];
				for (ll j = 0; j <= l && i + j <= n; j++)
					a[i + j] = i;
				for (ll j = 0; j <= r && i - j >= 1; j++)
					a[i - j] = i;
				dfs();
				for (ll j = 1; j <= n; j++)
					a[j] = re[j];
			}
		}
	}
}

void solve() {
	cin >> n >> p;
	for (ll i = 1; i <= n; i++)
		cin >> a[i];
	ans = 0;
	memset(b, 0, sizeof(b));
	dfs();
	cout << ans << endl;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ll c, t;
	cin >> c >> t;
	while (t--)
		solve();
}