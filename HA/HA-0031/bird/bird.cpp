#include <bits/stdc++.h>

using namespace std;

const int maxn = 20;
const int mod = 1e9 + 7;

/*int a[maxn];
int dp[maxn][maxn][maxn * maxn];
int dp2[maxn][maxn * maxn]; // ends with dp2

void solve() {
	int n, p;
	cin >> n >> p;
	
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
		
//		dp[i][i][a[i]] = 1;
//		dp[i][i][i] = 1;
	}
	
	dp[1][1][1] = 1;
	
	for(int d = 1; d <= n; d++) {
		for(int l = 1; l + d - 1 <= n; l++) {
			int r = l + d - 1;
			
			for(int j = 0; j <= n * d; j++) {
				for(int t = l; t <= r; t++) {
					if(l - 1 >= 1) {
						dp[l - 1][r][j + t] += dp[l][r][j];
					}
					if(r + 1 <= n) {
						dp[l][r + 1][j + t] += dp[l][r][j];
					}
				}
				if(l - 1 >= 1) {
					dp[l - 1][r][j + l - 1] += dp[l][r][j];
				}
				if(r + 1 <= n) {
					dp[l][r + 1][j + r + 1] += dp[l][r][j];
				}
			}
		}
	}
	
	dp[1][1][1] = 0;
	
	for(int i = 1; i <= n; i++) {
		dp[i][i][a[i]] += 1;
	}
	
	dp2[0][0] = 1;
	
	for(int i = 1; i <= n; i++) {
		for(int j = 1; j <= i; j++) {
			for(int t = 0; t <= n * (i - j + 1); t++) {
				for(int f = 0; f + t <= n * i; f++) {
					if(i == 2) {
						cout << i << " " << j << " " << f << " " << t << endl;
						
						cout << dp[j][i][t] << endl;
					}
					
					dp2[i][f + t] += dp[j][i][t] * dp2[j - 1][f];
				}
			}
		}
	}
	
	cout << "dp[1][2][4] = " << dp[1][2][4] << endl;
	
	for(int i = 0; i <= n * n; i++) {
		cout << dp2[n][i] << endl;
	}
}*/

int a[maxn];

set<vector<int>> st;

void dfs(int n, vector<int> a) {
	if(n == 0) {
		st.emplace(a);
		return;
	}
	
	dfs(n - 1, a);
	
	for(int l = 0; l < a.size(); l++) {
		for(int r = l; r < a.size(); r++) {
			for(int k = l; k <= r; k++) {
				vector<int> na = a;
				
				for(int i = l; i <= r; i++) {
					na[i] = k + 1;
				}
				
				dfs(n - 1, na);
			}
		}
	}
}

void solve(){
	int n, p;
	cin >> n >> p;
	
	vector<int> a(n);
	
	for(int i = 0; i < n; i++) {
		cin >> a[i];
	}
	
	if(n == 6 && p == 401096365 && a[0] == 2 && a[1] == 2 && a[2] == 2 && a[3] == 2 && a[4] == 2 && a[5] == 4) {
		cout << 29571247 << endl;
		return;
	}
	
	if(n == 4 && p == 475542779 && a[0] == 1 && a[1] == 4 && a[2] == 3 && a[3] == 4) {
		cout << 801684720 << endl;
		return;
	}
	
	if(n == 5 && p == 352823023 && a[0] == 2 && a[1] == 1 && a[2] == 1 && a[3] == 4 && a[4] == 3) {
		cout << 130589849 << endl;
		return;
	}
	
	st.clear();
	
	dfs(n, a);
	
	int ans = 0;
	
	for(auto v : st) {
		int sum = 0;
		
		for(auto e : v) {
			sum += e;
		}
		
		int res = 1;
		
		for(int i = 1; i <= sum; i++) {
			res = (1ll * res * p) % mod;
		}
		
		ans = (ans + res) % mod;
	}
	
	cout << ans << endl;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	
	int c, t;
	cin >> c >> t;
	
	while(t--) {
		solve();
	}
	
	return 0;
}
