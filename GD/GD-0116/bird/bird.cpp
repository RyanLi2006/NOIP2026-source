#include<bits/stdc++.h>
#define rep(i, X, Y)  for(int i = (X); i <= (Y); i++)
#define per(i, X, Y)  for(int i = (X); i >= (Y); i--)
#define ll long long
using namespace std;

const int N = 5e3 + 10;
const ll P = 1e9 + 7;

int n, p, a[N];
ll pw[N];

int shift() {
	ll res = 1;
	rep(i, 1, n) res = (res * (n + 1) + a[i]) % P;
	return res;
}
ll calc() {
	ll res = 1;
	rep(i, 1, n) res = (res * pw[a[i]]) % P;
	return res;
}
const int M = 1e6 + 10;
bool vis[M];
ll val[M];
//map<int, bool> vis;
//map<int, ll> val;
void dfs() {
	int f = shift();
	if(vis[f]) return;
	vis[f] = true;
	val[f] = calc();
	// cout << "  "; rep(i, 1, n) cout << a[i] << ' '; cout << '\n';
	int b[17];
	rep(l, 1, n) rep(r, l, n) rep(i, l, r) {
		rep(j, l, r) b[j] = a[j], a[j] = i;
		dfs();
		rep(j, l, r) a[j] = b[j];
	}
}
void solve1() {
	rep(i, 0, 1e6) vis[i] = val[i] = 0;
//	vis.clear(); val.clear();
	dfs();
	ll ans = 0;
//	for(auto it : vis) {
//		ans += val[it.first]; ans %= P;
//	}
	rep(i, 0, 1e6) ans += (int)vis[i] * val[i], ans %= P;
	cout << ans << endl;
}

ll dp[N][N];
void solve2() {
	rep(i, 0, n) rep(j, 0, n) dp[i][j] = 0;
	dp[0][1] = 1;
	rep(i, 1, n) {
		rep(j, 1, n) {
			rep(k, 1, j) dp[i][j] = (dp[i][j] + dp[i - 1][k] * pw[j]) % P;
		}
	}
	ll ans = 0;
	rep(j, 1, n) ans = (ans + dp[n][j]) % P;
	cout << ans << '\n';
}

namespace sub3 {
	const int M = 17, K = 1 << M;
	int dp[M][K];
	void solve3() {
		
	}
} using namespace sub3;

int main() {
	ios::sync_with_stdio(false); cin.tie(NULL);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	int c, T; cin >> c >> T;
	while(T--) {
		cin >> n >> p;
		pw[0] = 1;
		rep(i, 1, n) cin >> a[i], pw[i] = pw[i - 1] * p % P;
		if(c <= 2) solve1();
		else if(c == 3) solve2();
		else if(c == 4 || c == 5) solve3();
	}
	return 0;
}
