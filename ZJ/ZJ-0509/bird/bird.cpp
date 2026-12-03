#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define db double
#define p_b push_back

const int N = 5e5+5, M = 1e9+7;

int c, t, n, a[N], b[N];
ll p, res = 0;

ll qpow(ll a, ll b) { ll r = 1; for ( ; b; r %= M, a *= a, a %= M, b >>= 1) r *= b & 1 ? a : 1ll; return r % M; }

void dfs(int t) 
{
	if (t >= n+1) {
		ll B = 0ll;
		for (int i = 1; i <= n; ++i) B += b[i], B %= M;
		res += qpow(p, B); res %= M;
		return;
	}
	b[t] = a[t]; 
	dfs(t+1);
	for (int i = t; i <= n; ++i) for (int j = i; j <= n; ++j) {
		for (int k = t; k <= j; ++k) b[k] = i;
		dfs(j+1);
		for (int k = t; k <= j; ++k) b[k] = a[k];
	}
}

signed main() 
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "r", stdin);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> p; res = 0; for (int i = 1; i <= n; ++i) cin >> a[i];
		dfs(1);
		printf("%lld\n", res);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}