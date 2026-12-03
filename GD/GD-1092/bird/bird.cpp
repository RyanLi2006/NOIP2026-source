#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 1000000007;
ll powmod(ll a, ll b) {
	a %= mod;
	ll res = 1;
	for (; b; b >>= 1) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
	}
	return res;
}

const ll base = 5003;
const int N = 5100;
ll pw[N], ans;
set<ll> hs;
int n, p, a[N], c[N];

int sum() {
	int sum = 0;
	for (int i = 0; i < n; i++) sum += c[i];
	return sum;
}

void dfs(ll sta) {
	if (hs.count(sta)) return;
	ans += powmod(p, sum());
	ans %= mod;
	hs.insert(sta);
	for (int i = 0; i < n; i++) a[i] = c[i];
	for (int i = 0; i < n; i++) {
		ll t = sta;
		for (int j = i; j < n; j++) {
			t -= c[j] * pw[j] % mod;
			t = (t % mod + mod) % mod;
			for (int x = i; x <= j; x++) {
				ll h = t;
				for (int k = i; k <= j; k++) {
					h += (x + 1) * pw[k] % mod;
					h %= mod;
					c[k] = x + 1;
				}
				dfs(h);
			}
		}
		for (int j = i; j < n; j++) c[j] = a[j];
	}
}

void solve() {
	hs.clear();
	scanf("%d%d", &n, &p);
	ll h = 0;
	for (int i = 0; i < n; i++) {
		scanf("%d", &a[i]);
		c[i] = a[i];
		h = (h + a[i] * pw[i] % mod) % mod;
	}
	dfs(h);
	printf("%lld\n", ans);
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	pw[0] = 1;
	for (int i = 1; i < N; i++)
		pw[i] = pw[i - 1] * base % mod;
	int ty, tc;
	scanf("%d%d", &ty, &tc);
	for (int T = 0; T < tc; T++) {
		solve();
	}
	return 0;
}