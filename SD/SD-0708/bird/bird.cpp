#include <bits/stdc++.h>
#define int long long
using namespace std;

const int mod = 1e9 + 7;

inline int qpow(int a, int b) {
	int c = 1;
	while (b) {
		if (b & 1) c = c * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return c;
}

int n, p, ans;
vector<int> a;
map<vector<int>, int> mp;

void dfs(int now) {
	if (now > 2 * n || mp.count(a)) return;
	int s = 0;
	for (int i = 1; i <= n; i ++) s += a[i];
	mp[a] = s; ans = (ans + qpow(p, s)) % mod;
	for (int i = 1; i <= n; i ++) {
		for (int l = 1; l <= i; l ++) {
			for (int r = i; r <= n; r ++) {
				vector<int> tmp = a;
				for (int k = l; k <= r; k ++) a[k] = i;
				dfs(now + 1);
				a = tmp;
			}
		}
	}
}

void solve() {
	cin >> n >> p;
	mp.clear();
	a.clear(); a.push_back(0);
	for (int i = 1; i <= n; i ++) {
		int x; cin >> x;
		a.push_back(x); 
	}
	ans = 0; dfs(1);
	cout << ans << '\n';
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(0);
	int C, T; cin >> C >> T;
	while (T --) solve();
}

/*
0 1
3 1
2 1 0
*/
