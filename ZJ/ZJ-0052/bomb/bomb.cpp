#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 12, inf = 2e17;
int C, T, n, m, a[N], b[N], f[N][1 << N][N << 1], val[1 << N], v[N], res;
vector<int>p[N];
void clear() {
	for(int i = 0; i < n; i++) {
		for(int s = 0; s < (1 << n); s++)
			for(int j = 0; j < (n << 1); j++)
					f[i][s][j] = inf;
		p[i].clear();
	}
}
void ckmin(int &x, int y) { if(x > y) x = y;}
void dfs(int S, int nS, int nw) {
	if(!S) res = min(res, nw);
	for(int i = 0; i < n; i++) {
		if(S >> i & 1) {
			int deg = 0, mx1 = 0, mx2 = 0;
			for(int c : p[i]) {
				if(S >> c & 1) ++deg;
				else if(nS >> c & 1) {
					if(v[c] > mx1) mx2 = mx1, mx1 = v[c];
					else if(v[c] > mx2) mx2 = v[c];
				}
			}
			if(deg > 1) continue;
			v[i] = min(mx1 + mx2 + a[i], b[i]);
			dfs(S ^ (1 << i), nS, max(nw, v[i]));
			v[i] = 0;
		}
	}
}
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	for(int i = 0; i < N; i++) 
		for(int s = 0; s < (1 << N); s++)
			for(int j = 0; j < (N << 1); j++)
					f[i][s][j] = inf;
	cin >> C >> T;
	while(T--) {
		cin >> n >> m;
		for(int i = 0; i < n; i++) cin >> a[i] >> b[i];
		for(int i = 1, u, v; i < n; i++) {
			cin >> u >> v, --u, --v;
			p[u].push_back(v), p[v].push_back(u);
		}
		for(int i = 0; i < n; i++) f[i][1 << i][0] = 0;
		for(int j = 0; j < n * 2; j++) {
			for(int s = 1; s < (1 << n); s++) {
				int mn = inf;
				for(int i = 0; i < n; i++) if(s >> i & 1)ckmin(mn, f[i][s][j]);
				for(int i = 0; i < n; i++) if(s >> i & 1)ckmin(f[i][s][j], mn + 1);
				if(j + 1 == n * 2) continue;
				for(int i = 0; i < n; i++) {
					if(f[i][s][j] == inf) continue;
					for(int c : p[i]) ckmin(f[c][s | (1 << c)][j + 1], f[i][s][j]);
				}
			}
		}
		for(int s = 0; s < (1 << n); s++) {
			res = inf;
			dfs(s, s, 0);
			val[s] = res;
		}
		int U = (1 << n) - 1;
		while(m--) {
			int x, y, ans = inf; cin >> x >> y;
			x = min(x, 2 * n - 1);
			for(int i = 0; i < n; i++)
				for(int s = 0; s < (1 << n); s++)
					if(y >= f[i][s][x])
						ckmin(ans, val[U ^ s]);
			cout << ans << ' ';
		}
		cout << '\n';
		clear();
	}
	return 0;
}
