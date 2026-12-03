#include <bits/stdc++.h>
using namespace std;

namespace gxk {
	void main() ;
}
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	gxk::main();
	return 0;
}

// ---

#define int long long
#define rep(x, l, r) for (int x = (l); x <= (r); x++)
#define per(x, r, l) for (int x = (r); x >= (l); x--)

namespace Maky {
	template <typename T> inline void chkmin(T &x, T y) {
		x = (x < y ? x : y);
		return ;
	}
	template <typename T> inline void chkmax(T &x, T y) {
		x = (x > y ? x : y);
		return ;
	}
} using namespace Maky;

namespace gxk {
	constexpr int maxn = 200010;
	
	int C, TT, n, m, a[maxn], b[maxn];
	vector <int> G[maxn];
	
	int nowdfn, dfn[maxn], fa[maxn], sz[maxn], rev[maxn];
	void init(int u) {
		dfn[u] = ++nowdfn;
		rev[nowdfn] = u;
		sz[u] = 1;
		for (auto to : G[u]) {
			if (to == fa[u]) continue;
			fa[to] = u;
			init(to);
			sz[u] += sz[to];
		}
		return ;
	}
	
	int f[maxn], g[maxn];
	void dfs(int u, int fa, int no) {
		g[u] = 0;
		int mx = 0, mx2 = 0;
		for (auto to : G[u]) {
			if (to == fa || to == no) continue;
			dfs(to, u, no);
			if (f[to] > mx) mx2 = mx, mx = f[to];
			chkmax(g[u], g[to]);
		}
		f[u] = min(b[u], a[u] + mx + mx2);
		chkmax(g[u], f[u]);
		return ;
	}
	
	int in[maxn], out[maxn], Ans[maxn], vis[maxn];
	
	struct qu {
		int w, r, id;
	} ;
	vector <qu> q;
	
	vector <int> T[maxn];
	
	int h[maxn];
	vector <int> ret;
	int last;
	void tdfs1(int u, int fa) {
//		cout << u << endl;
		h[u] = 1;
		for (auto to : T[u]) {
			if (to == fa) continue;
			tdfs1(to, u);
			chkmax(h[u], h[to] + 1);
		}
		return ;
	}
	void tdfs(int u, int fa, int d) {
//		cout << u << endl;
		last = d;
		vector <int> now;
		for (auto to : T[u]) {
			if (to == fa) continue;
			ret.push_back(last - d);
			tdfs(to, u, d + 1);
		}
		return ;
	} 
	
	void solve(int l, int r, vector <qu> q) {
//		cout << l << ' ' << r << endl;
		if (l == r) {
			for (auto x : q) {
				Ans[x.id] = l;
			}
			return ;
		}
		int mid = (l + r) / 2;
//		mid = 777777776;
//		cout << mid << ":\n";
		int tot = 0;
		rep (i, 1, n) vis[i] = (in[i] > mid), T[i].clear(), tot += vis[i];
		if (!tot) {
			solve(l, mid, q);
			return ;
		}
		rep (u, 1, n) for (auto to : G[u]) if (vis[u] && vis[to]) {
			T[u].push_back(to);
//			cout << u << ' ' << to << endl;
		}
		int x = 0;
		rep (i, 1, n) {
			if (T[i].size() == 1) {
				if (fa[T[i][0]] == i) x = i;
			}
		}
		if (x) {
			while (1) {
//			cout << x << endl;
				if (T[x].size() != 1) break;
//			cout << x << endl;
				if (out[T[x][0]] > mid) break;
//			cout << x << endl;
				int l = x;
				x = T[x][0];
				int idx;
				T[l].pop_back();
				rep (i, 0, T[x].size() - 1) {
					if (T[x][i] == l) idx = i;
				}
				swap(T[x][T[x].size() - 1], T[x][idx]);
				tot--;
				vis[l] = 0;
				T[x].pop_back();
			}
		}
//		rep (u, 1, n) for (auto to : T[u]) {
//			if (u < to) cout << u << ' ' << to << endl;
//		}
//		return ;
//		cout << mid << '\n';
//		rep (i, 1, n) if (vis[i]) cout << i << ' ';
//		cout << '\n';
		tot = (tot - 1) * 2;
//		cout << tot << endl;
		if (!tot) {
			solve(l, mid, q);
			return ;
		}
		vector <qu> L, R;
		vector <int> flag(q.size(), 0);
		rep (i, 1, n) {
			if (T[i].size()) {
//				cout << i << '\n';
				ret.clear();
				tdfs(i, 0, 0);
				ret.push_back(last);
				sort(ret.begin(), ret.end());
				reverse(ret.begin(), ret.end());
				rep (i, 1, ret.size() - 1) {
					ret[i] += ret[i - 1];
				}
//				cout << ret[1] << endl;
//				if (i == 11) cout << '\n';
				int SZ = ret.size() - 1, I = 0;
				for (auto x : q) {
					if (tot - ret[min(SZ, x.r)] <= x.w) {
						flag[I] = 1; 
//						if (I == 2) cout << tot << ' ' << ret[min(SZ, x.r)] << '\n';
					}
					I++;
				} 
			}
		}
		int I = 0;
		for (auto x : q) {
			if (flag[I]) L.push_back(x);
			else R.push_back(x);
			I++;
		}
		if (L.size()) solve(l, mid, L);
		if (R.size()) solve(mid + 1, r, R);
		return ;
	}
	/*
	0 1
12 7
666666666 930555555
1000000000 1000000000
777777777 708333333
750000000 902777777
722222222 861111111
680555555 722222222
763888888 972222222
694444444 777777777
666666666 791666666
694444444 680555555
777777777 986111111
708333333 694444444
8 7
10 8
2 9
12 6
1 4
7 5
3 5
9 10
6 3
5 4
11 1
0 0
3 1
7 2
11 3
14 4
18 5
22 12

972222222 930555555 777777777 0 0 0 0
	*/
	void main() {
		cin >> C >> TT;
		while (TT--) {
			cin >> n >> m;
			nowdfn = 0;
			q.clear();
			rep (i, 1, n) G[i].clear();
			int maxb = 0;
			rep (i, 1, n) cin >> a[i] >> b[i], chkmax(maxb, b[i]);
			rep (i, 1, n - 1) {
				int u, v;
				cin >> u >> v;
				G[u].push_back(v), G[v].push_back(u);
			}
			init(1);
			rep (i, 1, n) {
				in[i] = 1e18;
				rep (rt, dfn[i], dfn[i] + sz[i] - 1) {
					dfs(rev[rt], 0, fa[i]);
					chkmin(in[i], g[rev[rt]]);
				}
				if (i == 1) out[i] = 0;
				else {
					out[i] = 1e18;
					rep (rt, 1, dfn[i] - 1) {
						dfs(rev[rt], 0, i);
						chkmin(out[i], g[rev[rt]]);
					}
					rep (rt, dfn[i] + sz[i], n) {
						dfs(rev[rt], 0, i);
						chkmin(out[i], g[rev[rt]]);
					}
				}
//				cout << in[i] << ' ' << out[i] << '\n';
			}
			rep (i, 1, m) {
				int w, r;
				cin >> w >> r;
				q.push_back({w, r, i});
			}
			solve(0, maxb, q);
			rep (i, 1, m) cout << Ans[i] << ' ';
			cout << '\n';
		}
		
		return ;
	}
}
