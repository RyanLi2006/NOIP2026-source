#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 15;
const int P = 1e9 + 7;
int a[N], b[N], c[N];
int n, p;
int ans;
vector<int> g[N];
int vis[N];
bool flag = 1;
void chk(int u) {
	for (int v : g[u]) {
		if(!vis[v]) {
			vis[v] = 2;
			chk(v);
			vis[v] = 1;
		}
		if (vis[v] == 2) {
			flag = 0;
		}
	}
}
map<int, int> v;
int hs() {
	int res = 0;
	for (int i = 1; i <= n; i++) {
		res *= n + 1;
		res += c[i];
	}
	return res;
}
int qpow(int a, int b) {
	int res = 1;
	while(b) {
		if(b & 1) {
			res *= a;
			res %= P;
		}
		a *= a;
		a %= P;
		b >>= 1;
	}
	return res;
}
bool check() {
	for (int i = 1; i <= n; i++) {
		g[i].clear();
		vis[i] = 0;
	}
	for (int i = 1; i <= n; i++) {
		int l = i + 1, r = i - 1;
		for (int j = i - 1; j >= 1; j--) {
			if (b[j] == i) {
				l = j;
			}
		}
		for (int j = i + 1; j <= n; j++) {
			if (b[j] == i) {
				r = j;
			}
		}
		for (int j = l; j <= r; j++) {
			if (b[j] == 0 && b[i] == i) {
				return 0;
			}
			if (b[j] == i && b[i] == 0) {
				return 0;
			}
		}
		if (b[i] == 0) {
			continue;
		}
//		if(b[i] != i && b[b[i]] == i) {
//			return 0;
//		}
		set<int> st;
		if (b[i] != i) {
			st.emplace(b[i]);
		}
		for (int j = l; j <= i; j++) {
			if (b[j] != i) {
				st.emplace(b[j]);
			}
		}
		for (int j = i; j <= r; j++) {
			if (b[j] != i) {
				st.emplace(b[j]);
			}
		}
		for (int j : st) {
			g[i].emplace_back(j);
		}
	}
	flag = 1;
	for(int i = 1; i <= n; i++) {
		if (!vis[i]) {
			chk(i);
		}
	}
	return flag;
}
void dfs(int x) {
	if (x == n + 1) {
		if (!check()) {
			return;
		}
		int s = 0;
		for (int i = 1; i <= n; i++) {
			c[i] = b[i];
			if (!b[i]) {
				c[i] = a[i];
			}
			s += c[i];
		}
		int h = hs();
		if (v[h]) {
			return;
		}
		v[h] = 1;
		ans += qpow(p, s);
		ans %= P;
//		cout << p << ' ' << s << endl;
//		for (int i = 1; i <= n; i++) {
//			cout << c[i] << ' ';
//		}
//		cout << endl << endl;
		return;
	}
	for (int i = 0; i <= n; i++) {
		b[x] = i;
		dfs(x + 1);
	}
}
void solve() {
	cin >> n >> p;
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	ans = 0;
	v.clear();
	dfs(1);
	cout << ans << '\n';
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve();
	}
	return 0;
}