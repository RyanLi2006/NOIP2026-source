#include <bits/stdc++.h>
#define int long long
#define N 20
#define mod 1000000007
#define rep(x, y, z) for (int x = y; x <= z; x++)
#define rrep(x, y, z) for (int x = y; x >= z; x--)
using namespace std;
int c, T, n, p[N * N], a[N], ans, b[N];
map<string, int> mp;
void dfs(int id) {
	if (id > n) {
		int res = 0;
		string s = "";
		rep (i, 1, n) res += b[i], s += (char)(b[i] + 48);
		if (!mp[s]) {
			mp[s] = 1;
			ans = (ans + p[res]) % mod;
		}
		return;
	} else {
		dfs(id + 1);
		rep (l, 1, n) rep (r, l, n) rep (x, l, r) {
			string s = "";
			rep (i, l, r) s += (char)(b[i] + 48), b[i] = x;
			dfs(id + 1);
			rep (i, l, r) b[i] = s[i - l] - 48;
		}
	}
}
signed main() {
	ios::sync_with_stdio(0), cin.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> T;
	p[0] = 1;
	while (T--) {
		//O(n^6)
		cin >> n >> p[1];
		rep (i, 1, n) cin >> b[i];
		rep (i, 2, n * n) p[i] = p[i - 1] * p[1] % mod;
		ans = 0;
		mp.clear();
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
