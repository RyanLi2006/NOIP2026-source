#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define int ll
#define rep(i, a, b) for (int i = (int)(a); i <= (int)(b); ++i)
#define per(i, a, b) for (int i = (int)(a); i >= (int)(b); --i)
template<typename T> bool chkmin(T& a, const T& b) { return b < a ? a = b, true : false; }
template<typename T> bool chkmax(T& a, const T& b) { return a < b ? a = b, true : false; }

constexpr int N = 5e5 + 5;
constexpr int inf = 1e18;

int Cid, T, n, q;
int a[N], x[N];
int b, y, r;
int g[N][2];

void rm(int x) {
	g[g[x][0]][1] = g[x][1];
	g[g[x][1]][0] = g[x][0];
}

int dist(int u, int v) {
	return abs(x[u] - x[v]);
}

int solve() {
	int u = lower_bound(x+1, x+n+1, y) - x;
	if (u == n+1) return b;
	rep(i, 1, n) {
		g[i][0] = i-1;
		g[i][1] = i+1;
	}
	int d = 1, h = b, t = x[u] - y;
	while (t <= r) {
		if (h >= a[u]) {
			h += a[u];
			int v = g[u][d];
			rm(u);
			t += dist(u, v);
			u = v;
		} else {
			d ^= 1;
			int v = g[u][d];
			if (h < a[v]) return h;
			t += dist(u, v);
			u = v;
		}
	}
	return h;
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> Cid >> T;
	while (T--) {
		cin >> n >> q;
		rep(i, 1, n) cin >> a[i];
		rep(i, 1, n) cin >> x[i];
		x[0] = -inf;
		x[n+1] = inf;
		rep(i, 1, q) {
			cin >> b >> y >> r;
			cout << solve() << ' ';
		}
		cout << '\n';
	}
	return 0;
}