#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5010, MOD = 1e9 + 7;
bool BE;
int tid, n, P, a[N];


inline void add(int& x, int y) {
	x = (x + y) % MOD;
}


int qpow(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) res = res * a % MOD;
		a = a * a % MOD;
		b >>= 1;
	}
	return res;
}


namespace sub0 {
	using bs = basic_string<int>; 
	set<bs> vis;
	int ans = 0;
	
	void dfs(bs& x) {
		if (vis.find(x) != vis.end()) return;
		int sum = 0;
		for (int v : x) sum += v;
		add(ans, qpow(P, sum));
		vis.insert(x);
		for (int i = 1; i <= n; i++) {
			for (int l = 1; l <= i; l++) {
				for (int r = i; r <= n; r++) {
					bs old = x;
					for (int k = l - 1; k <= r - 1; k++) x[k] = i;
					dfs(x);
					x = old;
				}
			}
		}
	}
	
	void solve() {
		vis.clear();
		bs x;
		for (int i = 1; i <= n; i++) x += a[i];
		ans = 0;
		dfs(x);
		cout << ans << '\n';
	}
}


void solve() {
	cin >> n >> P;
	for (int i = 1; i <= n; i++) cin >> a[i];
	sub0::solve();
}


bool ED;
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cerr << ((&BE - &ED) >> 20) << "Mib\n";
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int T = 1;
	cin >> tid >> T;
	while (T--) {
		solve();
	}
	return 0;
}

/*
0 1
1 2
0

0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/

