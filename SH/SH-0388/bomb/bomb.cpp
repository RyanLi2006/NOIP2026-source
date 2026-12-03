#include <bits/stdc++.h>
using namespace std;

constexpr int N = 505;

int n, a[N], b[N], ver[N * 2], nxt[N * 2], hd[N], m;

void init(int n) {
	fill(hd, hd + n + 1, -1);
	m = 1;
}

void add(int u, int v) {
	ver[++m] = v, nxt[m] = hd[u], hd[u] = m;
}

struct Data {
	int f, s;
	Data() : f(0), s(0) {}
	void operator +=(const int & x) {
		if (x >= f) {
			s = f;
			f = x;
		} else {
			s = max(s, x);
		}
	}
	void operator +=(const Data & x) {
		*this += x.first;
		*this += x.second;
	}
};

int x[N * 2], y[N * 2], F[N * 2], to[N * 2], mx[N * 2];

void up(int f) {
	Data tot;
	int u = ver[f];
	to[f] = 0;
	for (int e = hd[u]; ~e; e = nxt[e]) {
		if (e == (f ^ 1)) {
			continue;
		}
		++to[f];
		up(e);
		tot += x[e];
		mx[f] = max(mx[f], mx[e]);
	}
	int t = tot.f + tot.s;
	if (t < b[u] - a[u]) {
		x[f] = a[u] + t;
	} else {
		x[f] = b[u];
	}
	mx[f] = max(mx[f], x[f]);
}

void down(int f) {
	int u = ver[f];
	vector<int> son(to[u] + 2);
	int k = 0;
	for (int e = hd[u]; ~e; e = nxt[e]) {
		if (e == (f ^ 1)) {
			continue;
		}
		son[++k] = e;
	}
	vector<Data> L(k + 2), R(k + 2);
	for (int i = 1; i <= k; ++i) {
		L[i] = L[i - 1], L[i] += x[son[i]];
	}
	for (int i = k; i >= 1; --i) {
		R[i] = R[i + 1], R[i] += x[son[i]];
	}
	vector<int> Lm(k + 2), Rm(k + 2);
	for (int i = 1; i <= k; ++i) {
		Lm[i] = max(Lm[i - 1], mx[son[i]]);
	}
	for (int i = k; i >= 1; --i) {
		Rm[i] = max(Rm[i + 1], mx[son[i]]);
	}
	for (int i = 1; i <= k; ++i) {
		Data tmp = L[i - 1];
		tmp += R[i + 1];
		tmp += y[f];
		int t = tmp.f + tmp.s, v = ver[son[i]];
		if (t < b[v] - a[v]) {
			y[f] = a[v] + t;
		} else {
			y[f] = b[v];
		}
		mx[son[i] ^ 1] = max(mx[f ^ 1], max(Lm[i - 1], Rm[i + 1]));
		down(son[i]);
	}
}

int col(int f) {
	int u = ver[f], res = INT_MAX, cur = 0;
	Data tot;
	for (int e = hd[u]; ~e; e = nxt[e]) {
		if (e == (f ^ 1)) {
			tot += y[f];
		} else {
			tot += x[e];
			res = min(res, col(e));
		}
		cur = max(cur, mx[e]);
	}
	int t = tot.f + tot.s;
	if (t < b[u] - a[u]) {
		cur = max(cur, a[u] + t);
	} else {
		cur = max(cur, b[u]);
	}
	return min(res, cur);
}

int dp[N][N * 2][N], sz[N * 2];
bool vis[N * 2];

void dfs(int f) {
	if (vis[f]) {
		continue;
	}
	vis[f] = true;
	int u = ver[f];
	sz[u] = 1;
	for (int e = hd[u]; ~e; e = nxt[e]) {
		if (e == (f ^ 1)) {
			continue;
		}
		dfs(e);
		for (int i = (sz[f] + sz[e]) * 2; i >= 0; --i) {
			for (int k = sz[f] + sz[e]; k >= 0; --k) {
				int res = INT_MAX;
				for (int j = 0; j <= min(i, sz[f] * 2); ++j) {
					for (int l = 0; l <= min(k, sz[f]); ++l) {
						if (i - j - (k - l == 0) * 2 < 0) {
							continue;
						}
						res = min(res, max(dp[f][j][l], dp[e][i - j - (k == )]));
					}
				}
			}
		}
	}
}

void solve() {
	cin >> n;
	for (int i = 1, u, v; i < n; ++i) {
		cin >> u >> v;
		add(u, v);
		add(v, u);
	}
	for (int e = 2; e <= m; ++e) {
		up(e), y[e] = 0, down(e), F[e] = col(e);
	}
}

int main() {
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve();
	}
	return 0;
}