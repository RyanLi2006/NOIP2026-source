#include<bits/stdc++.h>
using namespace std;

namespace MyNamespace {
typedef long long ll;
typedef unsigned char uchar;

inline namespace MyIO {
	inline ll rd() {
		char ch = getchar();
		ll s = 0, w = 1;
		while (!isdigit(ch)) {
			if (ch == '-') w = -1;
			ch = getchar();
		}
		while (isdigit(ch)) {
			s = (s << 3) + (s << 1) + (ch ^ 48);
			ch = getchar();
		}
		return (s * w);
	}
	template<typename T>
	inline void wr(T x) {
		if (x < 0) x = -x, putchar('-');
		if (x > 9) wr(x / 10);
		putchar(x % 10 + 48);
		return;
	}
	inline void wrsp() {}
	template<typename T, typename... Args>
	inline void wrsp(T x, Args... args) { wr(x), putchar(' '), wrsp(args...); }
	inline void wrln() { putchar('\n'); }
	template<typename T>
	inline void wrln(T x) { wr(x), wrln(); }
	template<typename T, typename... Args>
	inline void wrln(T x, Args... args) { wrsp(x), wrln(args...); }
}

inline namespace Base {
	#define bug(x) << #x << '=' << (x) << ' '
	#define siz(A) int((A).size())
	template<typename T>
	constexpr inline T& Max(T &x, const T &y) { return x = max(x, y); }
	template<typename T>
	constexpr inline T& Min(T &x, const T &y) { return x = min(x, y); }
}

constexpr ll INF = 1e18;

constexpr int fn = 1e6;
constexpr int N = fn + 10;

int tp;

int n, qn; ll a[N], b[N]; int fa[N];
vector<int> E[N];
void dfs_pre(int x, int fr) {
	fa[x] = fr;
	for (int v : E[x]) if (v != fr) dfs_pre(v, x);
	return;
}
pair<int, int> dfs_max(int x, int fr) {
	if (!x) return {0, 0};
	pair<int, int> z(b[x], x);
	for (int v : E[x]) if (v != fr) Max(z, dfs_max(v, x));
	return z;
}

namespace Sub1 {
	constexpr int fn = 4e3;
	constexpr int N = fn + 10;

	ll f_in[N], f_out[N];
	ll g[N], Z[N];
	void dfs_f(int x, int fr, int banned) {
		vector<ll> son;
		Z[x] = 0;
		for (int v : E[x]) if (v != fr && v != banned) {
			dfs_f(v, x, banned);
			son.push_back(g[v]);
			Max(Z[x], Z[v]);
		}
		sort(son.begin(), son.end(), greater<ll>());
		son.resize(2);
		Max(Z[x], g[x] = min(a[x] + son[0] + son[1], b[x]));
		return;
	}
	ll dfs_bf(int x, int fr, int p) {
		if (!x) return INF;
		dfs_f(x, 0, p);
		// if (!g[x]) cerr bug(x) bug(fr) bug(p) << endl;
		ll w = Z[x];
		for (int v : E[x]) if (v != fr) Min(w, dfs_bf(v, x, p));
		return w;
	}
	void init_f() {
		// for (int x = 1; x <= n; ++x) {
		// 	int p = dfs_max(x, fa[x]).second;
		// 	dfs_f(p, 0, fa[x]);
		// 	f_in[x] = Z[p];
		// }
		// f_out[1] = 0;
		// for (int x = 2; x <= n; ++x) {
		// 	int p = dfs_max(fa[x], x).second;
		// 	dfs_f(p, 0, x);
		// 	f_out[x] = Z[p];
		// }
		for (int x = 1; x <= n; ++x) {
			f_in[x] = dfs_bf(x, fa[x], fa[x]);
		}
		// cerr << "a\n";
		f_out[1] = 0;
		for (int x = 2; x <= n; ++x) {
			f_out[x] = dfs_bf(fa[x], x, x);
		}

		// for (int x = 1; x <= n; ++x) cerr bug(x) bug(f_in[x]) bug(f_out[x]) << endl;
		return;
	}

	uchar vis[N];
	void dfs_fill(int x, int fr) {
		if (!x) return;
		vis[x] = 1;
		for (int v : E[x]) if (v != fr) dfs_fill(v, x);
		return;
	}

	ll ans[N][N];
	struct upd_t {
		ll val; int x; uchar is_out;
	} P[N]; int P_l;
	int id_in[N], id_out[N];

	int dep[N], farthest;
	void dfs_dep(int x, int fr) {
		dep[x] = dep[fr] + 1;
		if (dep[x] > dep[farthest]) farthest = x;
		for (int v : E[x]) if (v != fr && !vis[v]) dfs_dep(v, x);
		return;
	}

	int hei[N], son[N];
	void dfs_hei(int x, int fr) {
		son[x] = 0;
		hei[x] = 0;
		for (int v : E[x]) if (v != fr && !vis[v]) {
			dfs_hei(v, x);
			if (hei[v] > hei[son[x]]) son[x] = v;
		}
		if (son[x]) hei[x] = hei[son[x]] + 1;
		return;
	}
	int len[N]; uchar is_leaf[N];
	void dfs_son(int x, int fr) {
		if (int v = son[x]) {
			len[v] = len[x] + 1;
			dfs_son(v, x);
		}
		for (int v : E[x]) if (v != fr && !vis[v] && v != son[x]) {
			len[v] = 1;
			dfs_son(v, x);
		}
		return;
	}

	void doit() {
		init_f();

		// iota(id_in + 1, id_in + n + 1, 1), sort(id_in + 1, id_in + n + 1, [&](int i, int j) -> bool { return f_in[i] < f_in[j]; });
		// iota(id_out + 1, id_out + n + 1, 1), sort(id_out + 1, id_out + n + 1, [&](int i, int j) -> bool { return f_out[i] < f_out[j]; });
		P_l = 0;
		for (int i = 1; i <= n; ++i) P[++P_l] = {f_in[i], i, 0};
		for (int i = 1; i <= n; ++i) P[++P_l] = {f_out[i], i, 1};
		sort(P + 1, P + P_l + 1, [&](const auto &A, const auto &B) -> bool { return A.val < B.val; });

		for (int i = 0; i <= (n << 1); ++i) for (int j = 0; j <= (n << 1); ++j) ans[i][j] = INF;
		dep[0] = -1, hei[0] = -1;
		for (int x = 1; x <= n; ++x) vis[x] = 0;
		for (int i = 1; i <= P_l; ++i) {
			if (P[i].is_out == 0) dfs_fill(P[i].x, fa[P[i].x]);
			else dfs_fill(fa[P[i].x], P[i].x);

			int p = 0;
			for (int x = 1; x <= n; ++x) if (!vis[x]) { p = x; break; }
			if (!p) {
				// cerr bug(P[i].val) << endl;
				Min(ans[0][0], P[i].val);
			}
			else {
				farthest = 0, dfs_dep(p, 0);
				dfs_hei(farthest, 0);
				len[farthest] = 0, dfs_son(farthest, 0);

				vector<int> lens;
				int sum = 0;
				for (int x = 1; x <= n; ++x) if (!vis[x] && !son[x]) lens.push_back(len[x]), sum += len[x];
				sum *= 2;

				for (int j = 0; j < siz(lens); ++j) {
					sum -= lens[j];
					Min(ans[sum][j], P[i].val);
				}
			}
		}

		for (int i = 0; i <= (n << 1); ++i) for (int j = 1; j <= (n << 1); ++j) Min(ans[i][j], ans[i][j - 1]);
		for (int i = 1; i <= (n << 1); ++i) for (int j = 0; j <= (n << 1); ++j) Min(ans[i][j], ans[i - 1][j]);

		for (int i = 1; i <= qn; ++i) {
			int x = rd(), y = rd();
			Min(y, (n << 1));
			Min(x, (n << 1));
			wrsp(ans[x][y]);
		}
		wrln();
		return;
	}
} // namespace Sub1

void solve_tc() {
	n = rd(), qn = rd();
	for (int i = 1; i <= n; ++i) a[i] = rd(), b[i] = rd();
	for (int x = 1; x <= n; ++x) E[x].clear();
	for (int i = 1; i < n; ++i) {
		int u = rd(), v = rd();
		E[u].push_back(v), E[v].push_back(u);
	}
	dfs_pre(1, 0);

	Sub1::doit();
	return;
}
void NamespaceMain() {
	tp = rd(); int T = rd();
	while (T--) solve_tc();
	return;
}
}
int main() {
	ignore = freopen("bomb.in", "r", stdin);
	ignore = freopen("bomb.out", "w", stdout);
	MyNamespace::NamespaceMain();
	return 0;
}