#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int N = 510;

int C, T;
int n, q;
int f[510][510];
int Val[N];
pair<int, int> a[N];
vector<int> e[510];
array<int, 3> val[510];
bool st[N];
int pfa[510];
int dep[510], top[510], son[510], Ff[510], dfn[510], dfn_idx;
int ccnt[510];

int getans(int u, int fa, int rt) {
	vector<int> v;
	
	for (auto t : e[u]) {
		if (t != fa && t != pfa[rt]) {
			v.push_back(getans(t, u, rt));
		}
	}
	
	if (!v.size()) return a[u].first;
	sort(v.begin(), v.end());
	reverse(v.begin(), v.end());
	if (v.size() == 1) return min(a[u].first + v[0], a[u].second);
	return min(min(a[u].first + v[0], a[u].second) + v[1], a[u].second);
}

void get(int u, int fa, int rt, int rrt) {
	f[rt][rrt] = min(f[rt][rrt], getans(u, fa, rrt));
	for (auto v : e[u]) {
		if (v != fa) {
			get(v, u, rt, rrt);
		}
	}
}

void dfs(int u, int fa) {
	pfa[u] = fa;
	
	for (auto v : e[u]) {
		if (v != fa) {
			dfs(v, u);
		}
	}
}

void dfs1(int u, int fa, int rt, int lim) {
	if (f[rt][u] <= lim) {
		return ;
	} st[u] = true;
	for (auto v : e[u]) {
		if (v != fa) {
			dfs1(v, u, rt, lim);
		}
	}
}

void get1(int u, int fa) {
	if (!st[u]) return ;

	for (auto v : e[u]) {
		if (v != fa) {
			dep[v] = dep[u] + 1;
			Ff[v] = u;
			get1(v, u);
			
			if (dep[v] > dep[son[u]]) son[u] = v;
		}
	}
}

void get2(int u, int topf) {
	if (!st[u]) return;
	top[u] = topf;

	if (son[u]) get2(son[u], topf);
	for (auto v : e[u]) {
		if (st[v] && v != Ff[u] && v != son[u]) get2(v, v);
	}
}

bool check(int lim, int cc1 = 0, int cc2 = 0) { ++cc2;
	for (int i = 1; i <= n; ++i) {
		for (int j = 1; j <= n; ++j) st[j] = false, Ff[j] = son[j] = dep[j] = top[j] = ccnt[j] = 0;
		dfs1(i, 0, i, lim);
//		cout << i << endl;
		Ff[i] = 0;
		get1(i, 0);
//		cout << i << endl;
		get2(i, i);
		
//		cout << i << endl;
		int ccc = 0;
		for (int j = 1; j <= n; ++j) {
			if (top[j]) ++ccc;
			ccnt[top[j]]++;
		}
		
		priority_queue<int> q;
		for (int j = 1; j <= n; ++j) q.push(ccnt[j]);
		for (int j = 1; j <= cc2 && j <= n; ++j) q.pop();
		
		int ans = (ccc - 1);
		while (q.size()) {
			ans += q.top(); q.pop();
		} 
//		cout << lim << ' ' << ans << "?" << endl;

		if (ans <= cc1) return true;
	}
	
	return false;
}

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(nullptr);

	cin >> C >> T;
	while (T--) {
		cin >> n >> q; int mx = 0;
		for (int i = 1; i <= n; ++i) cin >> a[i].first >> a[i].second, mx = max(mx, a[i].second);
		for (int i = 1; i < n; ++i) {
			int u, v; cin >> u >> v;

			e[u].push_back(v);
			e[v].push_back(u);
		}
		
		for (int i = 1; i <= n; ++i) {
			dfs(i, 0);
			
			for (int j = 1; j <= n; ++j) {
				f[i][j] = (1 << 30);
				get(j, pfa[j], i, j);
			}
		}
		for (int i = 1; i <= q; ++i) {
			int w, r; cin >> w >> r;
			
			int L = 0, R = mx;
			while (L < R) {
				int mid = (L + R) >> 1;
				
				if (check(mid, w, r)) R = mid;
				else L = mid + 1;
			}
			cout << L << " ";
		} cout << "\n";
		
		for (int i = 1; i <= n; ++i) vector<int>().swap(e[i]);
	}

	return 0;
}
