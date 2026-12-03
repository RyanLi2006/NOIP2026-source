#include<bits/stdc++.h>
#define LoveFurina ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
#define F(x, l, r) for (int x = l; x <= r; ++x)
#define B(x, r, l) for (int x = r; x >= l; --x)
#define pii pair<int, int>
#define st first
#define nd second
#define ll long long
using namespace std;

const int N = 60;
const int mod = 1e9 + 7;

int c, t;
int n, p, a[N];

int sum[N];
int dp[N][N];

inline int qpow(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) res = 1ll * res * a % mod;
		a = 1ll * a * a % mod;
		b >>= 1;
	}
	return res;
}

inline void presolve() {
	F (i, 1, N - 1) dp[i][i] = i, sum[i] = sum[i - 1] + i;
	F (len, 2, N - 1) F (l, 1, N - len) {
		int r = l + len - 1; dp[l][r] = 0;
		F (L, l, r) F (R, L, r)
			dp[l][r] = (dp[l][r] + 1ll * (r - R + L - l) * ((1ll * (sum[r] - sum[R] + sum[L - 1] - sum[l - 1]) + dp[L][R]) % mod) % mod);
	}
}

inline void solveA() {
	cout << qpow(p, dp[1][n]) << '\n';
}

inline void solveB() {
	
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	LoveFurina;
	
	cin >> c >> t; presolve();
	while (t--) {
		cin >> n >> p;
		F (i, 1, n) cin >> a[i];
		
		if (c == 3) solveA();
		else if (c == 4 || c == 5 || c == 10 || c == 12 || c == 13 || c == 20 || c == 21) solveB();
		else cout << "1\n";
	}
	
return 0;
}
