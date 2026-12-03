#incldue <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e3 + 10, md = 1e9 + 7;
int n, a[N], p, b[N], ans, f[N];
inline int qpw(int x, int v) {
	int res = 1;
	while(v) {
		if(v & 1) res = res * x % md;
		x = x * x % md;
		v >>= 1;
	}
	return res;
}
void dfs(int u, int s) {
	if(u == n + 1) return;
	for(int i = 1; i <= n; ++i) {
		if(i == u) {
			f[u] = (f[u] + 1) % md; 
			dfs(u + 1, s + i);	
		} else if(i < u) {
			f[u] = (f[u] + f[i - 1]) % md;
			dfs(u + 1, s + i);
		} else {
			f[u + i] = (f[u + i] + f[u]) % md;
			dfs(i, s + i);
		}
	}
}
inline void sol() {
	memset(f, 0, sizeof f);
	cin >> n >> p;
	for(int i = 1; i <= n; ++i) cin >> a[i];
	ans = 0;
	dfs(1, 0);
	cout << f[n] << '\n';
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(0), cout.tie(0), ios::sync_with_stdio(0);
	int c, T; cin >> c >> T;
	while(T--) sol();
	return 0;
}