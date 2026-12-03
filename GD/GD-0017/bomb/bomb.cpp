#include <bits/stdc++.h>
#define _rep(i,a,b) for(int i = a; i <= b; ++i)
#define debug(...) fprintf(stderr, __VA_ARGS__), fflush(stderr)
int in(void) { int x; scanf("%d", &x); return x; }
using namespace std;
using ll = long long; using pii = pair<int,int>;
ll inl(void) { ll x; scanf("%lld", &x); return x; }
const int N = 12, M = 1 << N;
int n, q, g[N]; ll a[N], b[N];
int f[M][N][2 * N + 1][2 * N + 1];
int jud[M][2 * N][2 * N], cc[M];
ll val[M];
pair<ll, ll> dfs(int u, int S) {
	ll cur = 0, mx = 0;
	vector<ll> A;
	_rep(v,0,n - 1) if((g[u] >> v & 1) && (S >> v & 1)) {
		auto [c, d] = dfs(v, S ^ (1 << u));
		mx = max(mx, d), A.push_back(c);
	}
	sort(A.begin(), A.end(), greater<ll>());
	if(A.empty()) cur = min(a[u], b[u]);
	else if(A.size() == 1) cur = min(a[u] + A[0], b[u]);
	else cur = min(a[u] + A[0] + A[1], b[u]);
	mx = max(mx, cur);
	return pair<ll, ll>(cur, mx);
}
int vis, ban;
void dfs(int u) {
	if(ban >> u & 1) return;
	if(vis >> u & 1) return;
	vis |= 1 << u;
	_rep(v,0,n - 1) if(g[u] >> v & 1) dfs(v);
}
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	in(); int t = in();
	while(t--) {
		n = in(), q = in();
		_rep(i,0,n - 1) a[i] = in(), b[i] = in();
		memset(f, 0, sizeof(f)), memset(g, 0, sizeof(g)), memset(jud, 0, sizeof(jud)), memset(cc, 0, sizeof(cc)), memset(val, 0, sizeof(val));
		_rep(i,1,n - 1) {
			int u = in() - 1, v = in() - 1;
			g[u] |= 1 << v, g[v] |= 1 << u;
		}
		_rep(i,0,n - 1) f[1 << i][i][0][0] = 1;
		_rep(a,0,2 * n - 1) _rep(b,0,2 * n - 1) _rep(s,0,(1 << n) - 1) _rep(u,0,n - 1) if(f[s][u][a][b]) {
			_rep(v,0,n - 1) if(g[u] >> v & 1) f[s | (1 << v)][v][a + 1][b] = 1;
			_rep(v,0,n - 1) if(s >> v & 1) f[s][v][a][b + 1] = 1;
			cc[s] = 1;
		}
		_rep(s,0,(1 << n) - 1) _rep(a,0,2 * n - 1) _rep(b,0,2 * n - 1) _rep(u,0,n - 1) jud[s][a][b] |= f[s][u][a][b];
		_rep(s,0,(1 << n) - 1) if(cc[s]) {
			val[s] = 1e18;
			_rep(r,0,n - 1) if(s >> r & 1) {
				auto [a, b] = dfs(r, s);
				val[s] = min(val[s], b);
			}
		}
		_rep(i,1,q) {
			int w = in(), r = in();
			w = min(w, 2 * n - 1), r = min(r, 2 * n - 1);
			ll fans = 1e18;
			_rep(s,1,(1 << n) - 1) if(jud[s][w][r]) {
				// if(!w && !r) {
					// debug("s = %d\n", s);
				// }
				ll ans = 0;
				_rep(u,0,n - 1) if(!(s >> u & 1)) {
					vis = 0, ban = s; dfs(u);
					ans = max(ans, val[vis]);
				}
				fans = min(fans, ans);
			}
			printf("%lld ", fans);
		}
		puts("");
	}
	return 0;
}