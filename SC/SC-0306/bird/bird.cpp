#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ls(p) p << 1
#define rs(p) p << 1 | 1
#define lowbit(p) p&(-p)

const int N = 5e3 + 5;
const int P = 1e9 + 7;
const int INF = 1e18;

int n, p, a[N], ans;
map <vector <int>, int> mp;
vector <int> col;

inline int qpow (int u, int v) {
	int res = 1;
	while(v) {
		if (v & 1) res = res * u % P;
		u = u * u % P; v >>= 1;
	}
	return res;
}

inline int calc () {
	int sum = 0;
	for (int i = 1; i <= n; i++)
		sum += col[i];
	return qpow(p, sum);
}

void dfs (int dep) {
	if (mp.count(col)) return ;
	mp[col] = 1;
	ans = (ans + calc()) % P;
	vector <int> pre = col;
	for (int l = 1; l <= n; l++) {
		for (int r = l; r <= n; r++) {
			for (int c = l; c <= r; c++) {
				for (int i = l; i <= r; i++) col[i] = c;
				dfs(dep + 1);
				for (int i = l; i <= r; i++) col[i] = pre[i];
			}
		}
	}
}

void solve1 () {
	col.push_back(0);
	for (int i = 1; i <= n; i++)
		col.push_back(a[i]);
	ans = 0; dfs(0);
	cout << ans << "\n";
}

void solve2 () {
	
}

void solve () {
	col.clear(); mp.clear();
	cin >> n >> p;
	for (int i = 1; i <= n; i++) cin >> a[i];
	if (n <= 6) solve1();
	else solve2();
}

signed main () {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int c, T = 1; cin >> c >> T;
	while(T--) solve();
	return 0;
}