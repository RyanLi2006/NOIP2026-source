#include <bits/stdc++.h>

#define ll long long

#define eb emplace_back

using namespace std;

const int N = 20;

const ll mod = 1e9 + 7;

int n, P;

ll ans;

int a[N], b[N], p[N];

bool vis[N], tag[1000000];

int qpow (int a, int n) {
	int res = 1;
	for (; n; n >>= 1, a = 1ll * a * a % mod)
		if (n & 1) res = 1ll * res * a % mod;
	return res;
}

void sol () {
	int res = 0, sum = 0;
	for (int i = 1; i <= n; ++ i) res = res * 10 + b[i], sum += b[i];
	if (!tag[res]) {
		tag[res] = 1;
		ans += qpow (P, sum), ans %= mod;
	}
}

void find (int pos) {
	if (pos > n) return sol (), void ();
	find (pos + 1);
	for (int l = 1; l <= p[pos]; ++ l)
		for (int r = p[pos]; r <= n; ++ r) {
			int c[N];
			for (int i = l; i <= r; ++ i)
				c[i] = b[i];
			for (int i = l; i <= r; ++ i)
				b[i] = p[pos];
			find (pos + 1);
			for (int i = l; i <= r; ++ i)
				b[i] = c[i];
		}
}

void check () {
	for (int i = 1; i <= n; ++ i) b[i] = a[i];
	find (1);
}

void dfs (int pos) {
	if (pos > n) return check (), void ();
	for (int i = 1; i <= n; ++ i)
		if (!vis[i]) {
			vis[i] = 1;
			p[pos] = i;
			dfs (pos + 1);
			vis[i] = 0;
		}
}

void solve () {
	cin >> n >> P, ans = 0;
	memset (tag, 0, sizeof (tag));
	for (int i = 1; i <= n; ++ i) cin >> a[i];
	dfs (1);
	cout << ans << '\n';
}

int main () {
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);
	ios :: sync_with_stdio (false), cin.tie (0), cout.tie (0);
	
	int c, t;
	cin >> c >> t;
	while (t --) if (c <= 5) solve ();
	
	return 0;
}
