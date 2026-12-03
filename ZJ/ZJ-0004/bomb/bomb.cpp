#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector < int >;
using pii = pair < int, int >;
#define fi first
#define se second
#define pb push_back
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(), (x).end()
#define qio() cin.tie(0) -> sync_with_stdio(0)
#define L(i, l, r) for (int i = l; i <= (int)(r); i++)
#define R(i, r, l) for (int i = r; i >= (int)(l); i--)
#define rep(i, l, r) for (int i = l; i < (int)(r); i++)
#define per(i, r, l) for (int i = (r) - 1; i >= (int)(l); i--)
#define FileIO(name) \
	freopen(name ".in", "r", stdin); \
	freopen(name ".out", "w", stdout)

int tci;
const int N = 2e5 + 5;

int n, q, a[N], b[N];
vi G[N];

namespace Brute {
const int kN = 2003;
int pv[N];
vi res[N];
int solve(int rt, int ban) {
	vi tv(n + 1), maxv(n + 1);
	auto init = [&](auto &self, int u, int f) -> void {
		vi vec{0, 0};
		for (auto v : G[u]) {
			if (v != f) {
				self(self, v, u);
				vec.pb(tv[v]);
				maxv[u] = max(maxv[u], maxv[v]);
			}
		}
		sort(all(vec), greater < int >());
		tv[u] = min < ll >((ll)a[u] + vec[0] + vec[1], b[u]);
		maxv[u] = max(maxv[u], tv[u]);
	};
	init(init, rt, ban);

	int ret = maxv[rt];
	auto change = [&](auto &self, int u, int f) -> void {
		vi vec{0, 0}, vm{0};
		for (auto v : G[u]) {
			vec.pb(tv[v]);
			vm.pb(maxv[v]);
		}
		sort(all(vec), greater < int >());
		sort(all(vm), greater < int >());
		tv[u] = min < ll >((ll)a[u] + vec[0] + vec[1], b[u]);
		ret = min(ret, max(tv[u], vm[0]));
		for (auto v : G[u]) {
			if (v != f) {
				tv[u] = min < ll >(b[u], a[u] + 
						ll(tv[v] == vec[0] ? vec[1] + vec[2] : 
							(tv[v] == vec[1] ? vec[0] + vec[2] : vec[0] + vec[1])));
				maxv[u] = max(tv[u], maxv[v] == vm[0] ? vm[1] : vm[0]);
				self(self, v, u);
			}
		}
	};
	change(change, rt, ban);

	return ret;
}

int siz;
bool mark[N];
vi cs;
int getroot(int lim) {
	static int flag[N];
	fill(flag, flag + n + 1, 0);
	L(u, 1, n) {
		rep(i, 0, sz(G[u])) {
			if (res[u][i] <= lim) {
				flag[G[u][i]] = 1;
			}
		}
	}
	L(u, 1, n) {
		if (!flag[u]) {
			return u;
		}
	}
	return 0;
}
vi vs;
void Mark(int u, int f, int lim) {
	mark[u] = 1;
	vs.pb(u);
	rep(i, 0, sz(G[u])) {
		if (G[u][i] != f && res[u][i] > lim) {
			Mark(G[u][i], u, lim);
		}
	}
}
int decomp(int u, int f, int lim) {
	int h = 0;
	siz++;
	for (auto v : G[u]) {
		if (v != f && mark[v]) {
			int hv = decomp(v, u, lim);
			if (hv > h) {
				if (h) {
					cs.pb(h);
				} 
				h = hv;
			} else {
				cs.pb(hv);
			}
		}
	}
	return h + 1;
}
int getdiam(int rt, int lim) {
	static int dep[kN];
	fill(dep + 1, dep + n + 1, 0);
	auto dfs = [&](auto &self, int u, int f) -> void {
		dep[u] = dep[f] + 1;
		for (auto v : G[u]) {
			if (mark[v] && v != f) {
				self(self, v, u);
			}
		}
	};
	dfs(dfs, rt, 0);
	rt = max_element(dep + 1, dep + n + 1) - dep;
	dfs(dfs, rt, 0);
	return max_element(dep + 1, dep + n + 1) - dep;
}
bool check(int lim, int mov, int trs) {
	int rt = getroot(lim);
//	cerr << lim << ' ' << rt << '\n';
	if (!rt) {
		return 1;
	}
//	cerr << "check " << lim << '\n';
	fill(mark + 1, mark + n + 1, 0);
	vs.clear();
	Mark(rt, 0, lim);
	int x = getdiam(rt, lim);
//	for (int x : vs) {
		siz = 0;
		cs.clear();
		cs.pb(decomp(x, 0, lim) - 1);
		trs = min(trs, sz(cs));
		nth_element(cs.begin(), cs.begin() + trs, cs.end(), greater < int >());
		int cur = (siz - 1) * 2;
		rep(i, 0, trs) {
			cur -= cs[i];
		}
		if (cur <= mov) {
			return 1;
		}
//	}
//	cerr << "cur = " << cur << '\n';
	return 0;
}

void solve() {
	if (n == 1) {
		for (; q--; cout << "0\n");
		return;
	}

	vi vals{0};
	L(u, 1, n) {
		res[u].resize(sz(G[u]));
		rep(i, 0, sz(G[u])) {
			res[u][i] = solve(G[u][i], u);
			vals.pb(res[u][i]);
		}
	}

	sort(all(vals));
	vals.erase(unique(all(vals)), vals.end());

	L(i, 1, q) {
		int mov, trs;
		cin >> mov >> trs;
		trs++;

		int l = 0, r = sz(vals) - 1, mid;
		while (l <= r) {
			mid = (l + r) >> 1;
			if (check(vals[mid], mov, trs)) {
				r = mid - 1;
			} else {
				l = mid + 1;
			}
		}

		cout << vals[l] << " \n"[i == q];
//		cout << vals[l] << '\n';
	}
}
} // namespace Brute;

void solve() {
	cin >> n >> q;
	L(i, 1, n) {
		G[i].clear();
	}

	L(i, 1, n) {
		cin >> a[i] >> b[i];
	}
	L(i, 1, n - 1) {
		int u, v;
		cin >> u >> v;
		G[u].pb(v);
		G[v].pb(u);
	}

	if (tci <= 10) {
		Brute::solve();
		return;
	}
}

int main() {
	int tcs;
	FileIO("bomb");
	qio(), cin >> tci >> tcs;
	L(i, 1, tcs) {
		solve();
	}
	return 0;
}
