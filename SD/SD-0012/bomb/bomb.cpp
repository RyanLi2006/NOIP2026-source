#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 2e5 + 10;

int n, _, a[N], b[N], q;
vector<int> g[N];
int pre[N], suf[N], res;
bool vis[20], st[20];
int f[20];
vector<int> vec;
int val;

void dfs(int u, int F) {
	vec.push_back(u);
	st[u] = 1;
	for (int v : g[u])
		if (!vis[v] && v != F) dfs(v, u);
}

void calc(int u, int F) {
	int k1 = 0, k2 = 0;
	for (int v : g[u])
		if (v != F && !vis[v]) {
			calc(v, u);
			if (f[v] >= k1) k2 = k1, k1 = f[v];
			else if (f[v] >= k2) k2 = f[v];
		}
	f[u] = min(a[u] + k1 + k2, b[u]);
}

int calc() {
	// 每次删一个叶子 
	// 每个连通块，枚举最后一个删的点
	memset(st, 0, sizeof st);
	int sum = 0;
	for (int i = 1; i <= n; ++ i )
		if (!vis[i] && !st[i]) {
			vec.clear();
			dfs(i, 0);
//			cout << "==| ";
//			for (int j : vec) cout << j << ' ';
//			cout << '\n';
			int mn = 1e18;
			for (int rt : vec) {
				memset(f, 0, sizeof f);
				calc(rt, 0);
				mn = min(mn, *max_element(f + 1, f + n + 1));
			}
			sum = max(sum, mn);
		}
	return sum;
}

bool dfs(int u, int w, int r, int lft) {
	if (lft == 0) {
		res = 0;
		return 1;
	}
	if (!w) {
//		cout << u << ' ' << w << ' ' << r << ' ' << lft << ' ' << calc() << '\n'; 
		res = min(res, calc());
		return 0;
	}
	if (w) {
		for (int v : g[u]) {
			int t = vis[v];
			vis[v] = 1;
			if (dfs(v, w - 1, r, lft - (t == 0))) return 1;
			vis[v] = t;
		}
	}
	if (r) {
		for (int i = 1; i <= n; ++ i )
			if (vis[i] && i != u) {
				if (dfs(i, w, r - 1, lft)) return 1;
			}
	}
	return 0;
}

int d1[20], d2[20];

void dfs1(int u, int F) {
	for (int v : g[u])
		if (v != F) {
			d1[v] = d1[u] + 1;
			dfs1(v, u);
		}
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++ i ) cin >> a[i] >> b[i], g[i].clear();
	for (int i = 1, x, y; i < n; ++ i ) {
		cin >> x >> y;
		g[x].push_back(y), g[y].push_back(x);
	}
	if (_ == 15 || _ == 16) {
		// 删的是区间
		// 前缀和后缀的答案 
		int x = 0;
		for (int i = 1; i <= n; ++ i ) {
			x = min(b[i], a[i] + x);
			pre[i] = max(pre[i - 1], x);
		}
		suf[n + 1] = 0;
		x = 0;
		for (int i = n; i; -- i ) {
			x = min(b[i], a[i] + x);
			suf[i] = max(suf[i + 1], x); 
		}
		while (q -- ) {
			int w, r;
			cin >> w >> r;
			if (w >= n - 1) {
				cout << 0;
			} else {
				int lo = 0, hi = 1e9, res = -1;
				while (lo <= hi) {
					int mid = lo + hi >> 1;
					int p = upper_bound(pre + 1, pre + n + 1, mid) - pre - 1;
					int q = lower_bound(suf + 1, suf + n + 1, mid, greater<int>()) - suf;
					if (q - p - 1 <= w + 1) {
						res = mid;
						hi = mid - 1;
					} else {
						lo = mid + 1;
					}
				}
				cout << res;
			}
			if (q) cout << ' ';
		}
		cout << '\n';
		return;
	}
	
	d1[1] = 0;
	dfs1(1, 0);
	int s = max_element(d1 + 1, d1 + n + 1) - d1;
	d1[s] = 0;
	dfs1(s, 0);
	int d = *max_element(d1 + 1, d1 + n + 1); 
	
	while (q -- ) {
		int w, r;
		cin >> w >> r;
		if (w >= n - 1 && w + r >= 2 * (n - 1) - d) {
			cout << 0;
		} else {
			res = 1e18;
			for (int i = 1; i <= n; ++ i ) {
				memset(vis, 0, sizeof vis);
				vis[i] = 1;
				dfs(i, w, r, n);
			}
			cout << res;
		}
		if (q) cout << ' ';
	}
	cout << '\n';
}

signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout); 
	int T;
	cin >> _ >> T;
	while (T -- ) solve();
	return 0;
}
