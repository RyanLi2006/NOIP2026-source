#include<bits/stdc++.h>
#define f(i, s, e) for(int i = s; i <= e; ++i)
#define dw(i, e, s) for(int i = e; i >= s; --i)
#define pii pair<int, int>
#define int long long
using namespace std;

const int mod = 1e9+7;
int c, t, n, p, a[5005], dp[5005], dp2[5005], pw[25000005], s[5005][5005], flag[5005][5005], sa[5005];

void solve(){
	cin >> n >> p;
	f(i, 1, n) cin >> a[i], sa[i] = sa[i - 1] + a[i], dp[i] = dp2[i] = 0;
	
	pw[0] = 1;
	f(i, 1, n * n) pw[i] = pw[i - 1] * p % mod;
	f(i, 1, n) f(j, 1, n) s[i][j] = (s[i][j - 1] + pw[i * j]) % mod;
	f(i, 1, n){
		flag[i][i] = 1;
		f(j, i + 1, n)
			flag[i][j] = (a[j] == a[j - 1]) & flag[i][j - 1];
	}
	dp[0] = 1;
//	dp[1] = (a[1] != 1) * p, dp2[1] = pw[a[1]];
	f(i, 1, n) f(j, 0, i - 1){
		dp[i] = (dp[i] + (dp[j] + dp2[j]) % mod * ((s[i - j][i] - s[i - j][j] + mod) % mod) % mod) % mod;
//		cout << i << "add" << (dp[j] + dp2[j]) % mod * ((s[i - j][i] - s[i - j][j] + mod) % mod) % mod << "\n"; 
		if(flag[j + 1][i] && a[i] <= i && a[i]) dp[i] = (dp[i] - pw[a[i]] * (dp[j] + dp2[j]) % mod + mod) % mod;//, cout << i << "del" << pw[a[i]] * dp[j] << "\n";
		dp2[i] = (dp2[i] + dp[j] * pw[sa[i] - sa[j]] % mod) % mod;
	}
//	f(i, 0, n) cout << dp[i] << " " << dp2[i] << "?\n";
	cout << (dp[n] + dp2[n]) % mod << "\n";
}

signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
