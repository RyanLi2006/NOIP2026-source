#include <bits/stdc++.h>
#define rep(i, l, r) for(int i = (l); i <= (r); i ++ )
#define per(i, l, r) for(int i = (l); i >= (r); i -- )
#define frein(s) freopen(s, "r", stdin)
#define freout(s) freopen(s, "w", stdout)
#define int long long
#define endl '\n'
using namespace std;

const int MOD = 1e9 + 7;
int n, c, t, p, a[5], ans;
bool vis[5];
map<vector<int>, bool> mp;

void dfs(int st) {
	vector<int> res;
	rep(i, 1, n) res.push_back(a[i]);
	mp[res] = true;
	if(st == n + 1) return;
	rep(i, 1, n) if(!vis[i]) {
		rep(j, 1, i) rep(k, i, n) {
			int r[5];
			memcpy(r, a, sizeof a);
			rep(l, j, k) a[l] = i;
			vis[i] = true;
			dfs(st + 1);
			vis[i] = false;
			memcpy(a, r, sizeof r);
		}
	}
}

signed main() {
	cin.tie(0) -> sync_with_stdio(0);
	cin >> c >> t;
	while(t -- ) {
		cin >> n >> p;
		rep(i, 1, n) cin >> a[i];
		dfs(1);
		for(auto pr : mp) {
			vector<int> x = pr.first;
			if(x.size() != n) continue;
			int su = 0, c = 1;
			rep(i, 1, su) c = c * p % MOD;
			ans += c;
		}
		cout << ans << endl;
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