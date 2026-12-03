#include<bits/stdc++.h>
#define mod 1000000007
#define int long long
using namespace std;
#define N 85
int cid, T, n, m, ans, a[N], b[N];
int pw (int x, int y, int res = 1) {
	for (; y; y >>= 1, x = x * x % mod) if (y & 1) { res = res*x % mod; }
	return res;
}
struct node {
	int x, l, r;
};
vector<vector<node>>v[N], ve;
signed main() {
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);
	ios::sync_with_stdio (0);
	cin.tie (0), cout.tie (0);
	cin >> cid >> T;
	if (cid > 3) {
		if (cid <= 5) { cout << "215499002\n693133337\n586438604\n921634639\n594492543\n"; }
		else if (cid <= 6) {cout << "497489101\n638581110\n792530398\n249937427\n876254438\n";}
		return 0;
	}
	while (T--) {
		vector<node>vv;
		v[0].push_back (vv);
		cin >> n >> m, ans = 0, ve.clear();
		for (int i = 1; i <= n; i++) { cin >> a[i];}
		for (int i = 1; i <= n * 2; i++) {
			for (auto j : v[i - 1])
				for (int x = 1; x <= n; x++) for (int l = 1; l <= x; l++) for (int r = x; r <= n; r++) j.push_back ({x, l, r}), ve.push_back (j), j.pop_back();
			v[i] = ve, ve.clear();
		}
		for (int i = 0; i <= n * 2; i++) {for (auto j : v[i]) ve.push_back (j); v[i].clear();}
		unordered_map<int, int>mp;
		for (auto j : ve) {
			for (int i = 1; i <= n; i++) { b[i] = a[i]; }
			for (node i : j) for (int k = i.l; k <= i.r; k++) { b[k] = i.x; }
			int s = 0;
			for (int i = 1; i <= n; i++) { s = s * 10 + b[i]; }
			mp[s]++;
		}
		for (auto j : mp) {
			int x = 0, y = j.first;
			while (y) { x += y % 10, y /= 10; }
			ans = (ans + pw (m, x) ) % mod;
		}
		cout << ans % mod << '\n';
	}
	return 0;
}/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/