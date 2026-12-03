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
int pv[N], res[N];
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

	res[rt] = maxv[rt];
	auto change = [&](auto &self, int u, int f) -> void {
		vi vec{0, 0}, vm{0};
		for (auto v : G[u]) {
			vec.pb(tv[v]);
			vm.pb(maxv[v]);
		}
		sort(all(vec), greater < int >());
		sort(all(vm), greater < int >());
		tv[u] = min < ll >((ll)a[u] + vec[0] + vec[1], b[u]);
		res[rt] = min(res[rt], max(tv[u], vm[0]));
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

	return res[rt];
}
void init(int u, int f) {
	vi vec{0, 0};
	for (auto v : G[u]) {
		if (v != f) {
			init(v, u);
			vec.pb(pv[v]);
		}
	}
	sort(all(vec), greater < int >());
	pv[u] = min < ll >((ll)a[u] + vec[0] + vec[1], b[u]);
	res[u] = solve(u, f);
}

int siz;
vi cs;
int decomp(int u, int f, int lim) {
	int h = 0;
	siz++;
	for (auto v : G[u]) {
		if (v != f && res[v] > lim) {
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
			if (res[v] > lim && v != f) {
				self(self, v, u);
			}
		}
	};
	dfs(dfs, rt, 0);
	rt = max_element(dep + 1, dep + n + 1) - dep;
	dfs(dfs, rt, 0);
	return max_element(dep + 1, dep + n + 1) - dep;
}
bool check(int rt, int lim, int mov, int trs) {
	rt = getdiam(rt, lim);
	siz = 0;
	cs.clear();
	cs.pb(decomp(rt, 0, lim) - 1);
	trs = min(trs, sz(cs));
	nth_element(cs.begin(), cs.begin() + trs, cs.end());
	int cur = (siz - 1) * 2;
	rep(i, 0, trs) {
		cur -= cs[i];
	}
	return cur <= mov;
}

void solve() {
	if (n == 1) {
		for (; q--; cout << "0\n");
		return;
	}

	auto calc = [&](int u, int res = 0) {
		for (auto v : G[u]) {
			res = max(res, solve(v, u));
		}
		return res;
	};
	int rt = 1, vrt = calc(1);
	L(i, 2, n) {
		int val = calc(i);
		if (val < vrt) {
			rt = i;
			vrt = val;
		}
	}

	init(rt, 0);

	vi vals(res, res + n + 1);
	sort(all(vals));
	vals.erase(unique(all(vals)), vals.end());
	L(i, 1, q) {
		int mov, trs;
		cin >> mov >> trs;
		trs++;

		int l = 0, r = sz(vals) - 2, mid;
		while (l <= r) {
			mid = (l + r) >> 1;
			if (check(rt, vals[mid], mov, trs)) {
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
	qio(), cin >> tci >> tcs;
	L(i, 1, tcs) {
		solve();
	}
	return 0;
}
