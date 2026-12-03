#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define rd(i, a) for(int i = 0; i < a; i++)
#define rp(i, a) for(int i = 1; i <= a; i++)
#define rep(i, a, b) for(int i = a; i <= b; i++)
#define per(i, a, b) for(int i = b; i >= a; i--)
#define vt vector
#define pb push_back
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
const int P = 1e9 + 7;
const int N = 5010;
int c, t, n, p, a[N], sol[N], mp[N], ans;
map<vt<int>, bool> vis;
vt<int> rr;
int qpow(int x, int y) {
	int res = 1;
	while(y) {
		if(y & 1) res = res * x % P;
		x = x * x % P;
		y >>= 1;
	}
	return res;
}
void solve(int step, vt<int> now) {
	if(!vis[now]) {
		int cnt = 0;
		for(auto to : now) {
			cnt += to;
		}
		ans = (ans + qpow(p, cnt)) % P;
		vis[now] = 1;
	}
	if(step == n + 1) {
		return ;
	}
	vt<int> pre;
	pre = now;
	rp(i, sol[step]) {
		rep(j, sol[step], n) {
			rep(k, i, j) now[k - 1] = sol[step];
			solve(step + 1, now);
			rep(k, i, j) now[k - 1] = pre[k - 1];
		}
	}
	return ;
}
void dfs(int step) {
	if(step == n + 1) {
		solve(1, rr);
		return ;
	}
	rp(i, n) {
		if(mp[i]) continue;
		mp[i] = 1;
		sol[step] = i;
		dfs(step + 1);
		mp[i] = 0;
	}
	return ;
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	rp(_, t) {
		ans = 0;
		cin >> n >> p;
		vis.clear();
		rr.clear();
		rp(i, n) {
			mp[i] = 0;
			cin >> a[i];
			rr.pb(a[i]);
		}
		dfs(1);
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

0 1
3 1
2 1 0
*/