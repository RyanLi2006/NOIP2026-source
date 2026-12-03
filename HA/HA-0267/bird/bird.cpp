#include <bits/stdc++.h>
using namespace std;
#define int long long

#define pii pair<int, int>
#define fi first
#define sc second

const int N = 15, mod = 1e9 + 7;
bool ok;
pii seg[N];
int C, t, n, p, a[N], b[N], c[N], l[N], r[N], ans, cnt;

int qpow (int a, int b) {
	int val = 1;
	while (b) {
		if (b & 1) val = val * a % mod;
		a = a * a % mod; b >>= 1;
	}
	return val;
}

void ds (int cur ) {
	if (ok) return ;
	
	if (cur == n + 1) {
		for (int i = 1; i <= n; i++) l[i] = n + 1, r[i] = 0;
		for (int i = 1; i <= n; i++) {
			if (c[i]) {
				l[b[i]] = min (l[b[i]], i);
				r[b[i]] = max (r[b[i]], i);	
			} else {
				if (b[i] != a[i]) return ;
			}
		}
		cnt = 0;
		for (int i = 1; i <= n; i++) {
			if (!c[i]) seg[++cnt] = {min (i, l[i]), max (i, r[i])};
		}
		
		for (int i = 1; i <= n; i++) {
			if (l[i] != n + 1) seg[++cnt] = {l[i], r[i]};	
		}
		sort (seg + 1, seg + cnt + 1);
		
		int mxr = 0; bool fg = true;
		for (int i = 1; i <= cnt; i++) {
			if (mxr >= seg[i].fi) {
				fg = false;
			} mxr = max (mxr, seg[i].sc);
		}
		if (fg) ok = true;
	} else {
		c[cur] = 0;
		ds (cur + 1);
		c[cur] = 1;
		ds (cur + 1);
	} return ;
}

static inline void cadd (int &x, int y) {
	x += y;
	if (x >= mod) x -= mod;
	return ;
}

void dfs (int cur) {
	if (cur == n + 1) {
		ok = false, ds (1);	
		if (ok) {
			int sum = 0;
			for (int i = 1; i <= n; i++) cadd (sum, b[i]);
			cadd (ans, qpow (2, sum));
		}
	} else {
		if (a[cur] == 0) {
			b[cur] = 0;
			dfs (cur + 1);
		}
		for (int i = 1; i <= n; i++) {
			b[cur] = i;
			dfs (cur + 1);
		}
	}
	return ;
}

void solve () {
	cin >> n >> p;
	for (int i = 1; i <= n; i++) cin >> a[i];
	ans = 0;
	dfs (1);
	cout << ans << "\n";
	return ;
}

signed main () {
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);
	
	ios::sync_with_stdio (false);
	cin.tie (nullptr);
	
	cin >> C >> t;
	while (t--) solve ();
		
	return 0;
}
/*
0 1
2 2
1 2
3 1
2 1 0
*/