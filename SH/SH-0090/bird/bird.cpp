#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 1e4 + 10;
const ll mod = 1e9 + 7;
ll C, T, n, ds, a[N], ans;

ll qp(ll a, ll x) {
	ll res = 1;
	if (x > 0) {
		if (x & 1) res = res * a % mod;
		a = a * a % mod;
		x >>= 1;
	}
	return res;
}

ll p[N], lim[N];
void dfs(int x) {
	if (x == n + 1) {
		ll sum = 0;
		for (int i = 1; i <= n; ++ i)
			sum += p[i];
		ans = (ans + qp(ds, sum)) % mod;
		return;
	}
	
	for (p[x] = lim[x]; p[x] <= n; ++ p[x]) {
		if (p[x] <= x) dfs(x + 1);
		ll w = 2 * p[x] - x;
		ll f = lim[w];
		lim[w] = p[x];
		dfs(x + 1);
		lim[w] = f;
	}
	return;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	cin >> C >> T;
	while (T --) {
		cin >> n >> ds;
		for (int i = 1; i <= n; ++ i)
			cin >> a[i];
		ans = 0;
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
} 
