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

constexpr int fn = 1e6;
constexpr int N = fn + 10;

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
	ll g[N];
	void dfs_f(int x, int fr, int banned) {
		vector<int> son;
		for (int v : E[x]) if (v != fr && v != banned) {
			dfs_f(v, x, banned);
			son.push_back(g[v]);
		}
		sort(son.begin(), son.end(), greater<int>());
		son.resize(2);
		g[x] = min(a[x] + son[0] + son[1], b[x]);
		return;
	}
	void init_f() {
		for (int x = 1; x <= n; ++x) {
			int p = dfs_max(x, fa[x]).second;
			dfs_f(p, 0, fa[x]);
			f_in[x] = g[p];
		}
		f_out[1] = 0;
		for (int x = 2; x <= n; ++x) {
			int p = dfs_max(fa[x], x).second;
			dfs_f(p, 0, x);
			f_out[x] = g[p];
		}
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
	void doit() {
		init_f();

		// iota(id_in + 1, id_in + n + 1, 1), sort(id_in + 1, id_in + n + 1, [&](int i, int j) -> bool { return f_in[i] < f_in[j]; });
		// iota(id_out + 1, id_out + n + 1, 1), sort(id_out + 1, id_out + n + 1, [&](int i, int j) -> bool { return f_out[i] < f_out[j]; });
		P_l = 0;
		for (int i = 1; i <= n; ++i) P[++P_l] = {f_in[i], i, 0};
		for (int i = 1; i <= n; ++i) P[++P_l] = {f_out[i], i, 0};
		sort(P + 1, P + P_l + 1, [&](const auto &A, const auto &B) -> bool { return A.val < B.val; });

		for (int x = 1; x <= n; ++x) vis[x] = 0;
		for (int i = 1; i <= P_l; ++i) {
			if (P[i].is_out == 0) dfs_fill(P[i].x, fa[P[i].x]);
			else dfs_fill(fa[P[i].x], P[i].x);

			
		}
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
	MyNamespace::NamespaceMain();
	return 0;
}