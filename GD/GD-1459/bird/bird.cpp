#include <bits/stdc++.h>
using namespace std;

#define int long long
#define N 510

const int mod = 1e9 + 7;
int Cz, T;
int n, p;
map<vector<int>, bool> s;
int ans = 0;
int dp[N * N][N];
int qpow(int a, int b) {
	int mul = 1, base = a;
	for(int i = b;i != 0;i /= 2) {
		if(i % 2 == 1) {
			(mul *= base) %= mod;
		}
		(base *= base) %= mod;
	}
	return mul;
}
void dfs(vector<int> x) {
	if(s[x] == true)
		return;
	
	int sum = 0;
	for(int i = 1;i <= n;i++) {
		(sum += x[i]) %= mod;
	}
	
	s[x] = true;
	(ans += qpow(p, sum)) %= mod;
	
	for(int i = 1;i <= n;i++) {
		for(int l = 1;l <= i;l++) {
			for(int r = i;r <= n;r++) {
				if(l == i && r == i) {
					continue;
				}
				vector<int> nx(N);
				for(int k = 1;k <= n;k++) {
					nx[k] = x[k];
				}
				
				for(int k = l;k <= r;k++) {
					nx[k] = i;
				}
			
				dfs(nx);
			}
		}
	}
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> Cz >> T;
	if(Cz == 1 || Cz == 2) {
		while(T--) {
			cin >> n >> p;
			int sum = 0;
			ans = 0;
			vector<int> a(N);
			for(int i = 1;i <= n;i++) {
				cin >> a[i];
				sum += a[i];
			}
			
			s.clear();
			dfs(a);
			
			cout << ans << "\n";
		}
	} else {
		while(T--) {
			cin >> n >> p;
			vector<int> a(N);
			for(int i = 1;i <= n;i++) {
				cin >> a[i];
			}
			
			memset(dp, 0, sizeof(dp));
			for(int i = 0;i <= n;i++) {
				dp[0][i] = 1;
			}
			for(int i = 1;i <= n * n;i++) {
				for(int j = 1;j <= n;j++) {
					for(int k = max(0ll, i - n);k <= i;k++) {
						(dp[i][j] += dp[k][j - 1]) %= mod;
					}
				}
			}
			
			int ans = 0;
			for(int i = 0;i <= n * n;i++) {
				(ans += dp[i][n] * qpow(p, i) % mod) %= mod;
			}
			cout << ans << "\n";
		}
	}
	return 0;
} 
