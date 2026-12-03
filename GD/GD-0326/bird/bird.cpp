#include <bits/stdc++.h>
using namespace std;

#define int long long

#define rep(i, a, b) for (int i = (a); i <= (b); i ++ )
#define per(i, a, b) for (int i = (a); i >= (b); i -- )

const int Mod = 1e9 + 7, N = 5005;
void _add(int &a, int b) {
	a = (a + b) % Mod;
}
int __add(int a, int b) {
	return (a + b) % Mod;
}
void _mul(int &a, int b) {
	a = (a * b) % Mod;
}
int __mul(int a, int b) {
	return (a * b) % Mod;
}

int n, p, a[N];
int dp[N][N], mp[N], s[N];

void solve1() {
	
	return ;
}
int rg(int l, int r) {
	if (l == 0) return s[r] + 1;
	return (s[r] - s[l - 1] + 1 + Mod) % Mod;
}
void solve2() {
	cin >> n >> p;
	mp[0] = 1;
	rep(i, 1, n) mp[i] = __mul(mp[i - 1], p); s[0] = 0;
	rep(i, 1, n) s[i] = __add(s[i - 1], mp[i]);
	rep(i, 1, n) cin >> a[i];
	int AB = 1;
	rep(i, 1, n)
		_mul(AB, rg(min(i + 1, n), max(i - 1, 1ll)));
	memset(dp, 0, sizeof dp);
	dp[0][0] = 1;
	rep(i, 1, n) 
		rep(j, 0, i - 1) {
			_add(dp[i][j], (dp[i - 1][j] * rg(j, i)) % Mod);
			_add(dp[i][i], (dp[i - 1][j] * rg(i, n)) % Mod);
		}
	int A = 0, B = 0;
	rep(i, 1, n) _add(A, dp[n][i]);
	memset(dp, 0, sizeof dp);
	dp[n + 1][n + 1] = 1;
	per(i, n, 1) 
		rep(j, i + 1, n + 1) {
			_add(dp[i][j], (dp[i + 1][j] * rg(i, j)) % Mod);
			_add(dp[i][i], (dp[i + 1][j] * rg(1, i)) % Mod);
		}
	rep(i, 1, n) _add(B, dp[1][i]);
	cout << (A + B - AB + Mod) % Mod << '\n';
	return ;
}
// I'm burnt out. This is all I have.
// Don't know how to count this structure. Many whks and no training may lead to this.
// Wish myself a bright future.

// bird

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T = 1;
	cin >> c >> T;
	while (T -- ) {
//		if (1 <= c && c <= 2) solve1();
//		else 
			solve2();
	}
	return 0;
}

// ¹éÈ¥À´Ùâ£¬ÌïÔ°½«Îßºú²»¹é£¿
// Then went I and now back I am, the world is dawning, why shan't I return? 

// freopen
// freopen
// froepen
// bits\stdc++.h
// bist/stdc++.h
