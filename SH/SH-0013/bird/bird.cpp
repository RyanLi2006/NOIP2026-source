#include <bits/stdc++.h>
using namespace std;
bool M1;
//const int N = 5010;
const int N = 20;
const int MOD = 1e9 + 7;
const int MR = (1 << 16) + 10;
int c, T, n, p, a[N], pw[N], dp[N][MR];
inline void Add(int &x, int y) { if ((x += y) >= MOD) x -= MOD; }
inline int adds(int x, int y) { return x + y < MOD ? x + y : x + y - MOD; }
inline void Mul(int &x, int y) { x = 1ll * x * y % MOD; }
inline int muls(int x, int y) { return 1ll * x * y % MOD; }
void solve(){
	// a(i) = 0
	cin >> n >> p, pw[0] = 1;
	for (int i = 1; i <= n; pw[i] = muls(pw[i - 1], p), cin >> a[i ++] ) ;
	memset(dp, 0, sizeof(dp)), dp[0][0] = 1;
	for (int i = 0; i < n; i++){
		for (int j = 0; j < (1 << n); j++){
			Add(dp[i + 1][j], muls(pw[i + 1], dp[i][j]));
//			if (a[i + 1] != i + 1){
//				Add(dp[i + 1][j], muls(pw[a[i + 1]], dp[i][j]));
//			}	
			assert(! a[i + 1]);
			bool flg = true;
			for (int k = i + 1; k <= n; flg &= ! (j >> i - 1 & 1), ++ k ) ;
			if (flg) Add(dp[i + 1][j | ((1 << i + 1) - 1)], dp[i][j]);
			if (! (j >> i & 1)){
				for (int k = 1; k <= i; k++){
					if (! (j >> k - 1 & 1)) Add(dp[i + 1][j], muls(pw[k], dp[i][j]));
				}
			}
//			int tj = j;
//			if (j >> i & 1) tj ^= 1 << i;
			for (int k = i + 2; k <= n; k++){
				Add(dp[i + 1][j | (1 << i) | (1 << k - 1)], muls(pw[k], dp[i][j]));
			}
		}
	}
	int ans = 0;
	for (int j = 0; j < (1 << n); Add(ans, dp[n][j ++] ) ) ;
	cout << ans << '\n' ;
}
bool M2;
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T --> 0) solve();
	cerr << 1000 * clock() / CLOCKS_PER_SEC << " MS\n" ;
	cerr << 1.0 * fabs(&M1 - &M2) / 1024 / 1024 << " MB\n" ;
	return 0;
}
/*
1 1
16 334165988
0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0
*/
