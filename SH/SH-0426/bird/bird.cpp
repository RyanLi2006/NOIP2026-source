#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5005 + 5,mod = 1e9 + 7;
int c,t;
int n,p,a[N],dp[N][N],pd[20][20][N][20];
int fact[N];
int qpow(int a,int b){
	int res = 1;
	while(b){
		if(b&1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
void solve01(){
	// n=16
	int ans = 0;
	cin >> n >> p;
	for(int i = 0;i < n;i++) cin >> a[i];
	// 是否保留 0 
	vector<int> masks = {0};
	for(int i = 0;i < n;i++){
		if(a[i] == 0){
			vector<int> tmp;
			for(int j:masks){
				tmp.push_back(j + (1<<i));
			}
			for(int j:tmp){
				masks.push_back(j);
			} 
		}
	}
	for(int mask:masks){
		vector<int> zeros;zeros.reserve(n);
		zeros.push_back(-1);
		for(int i = 0;i < n;i++){
			if(mask >> i & 1) zeros.push_back(i);
		} 
		zeros.push_back(n);
		
		vector<int> dp1(N,0);
		
		dp1[0] = 1;
		for(int i = 1;i < zeros.size();i++){
			int len = zeros[i] - zeros[i - 1] - 1;
			if(!len) continue;
			int st = zeros[i - 1] + 2;
			vector<int> tmp(N,0);
			for(int sum = len * st;sum <= len * (len + st);sum++){
				// 使该无0段之和为 sum 的方案数 
//				cerr << st << "\n";
				int plans = dp[len][sum - len * (st - 1)];
				for(int ssum = 0;ssum <= n * n;ssum++){
					if(ssum - sum >= 0)
					tmp[ssum] = dp1[ssum - sum] * plans % mod;
				}
			}
			for(int ssum = 0;ssum <= n*n;ssum++){
				dp1[ssum] = tmp[ssum]; 
				cerr << dp1[ssum] << " ";
			}
			cerr << endl;
		}
		
		// 求解完毕该状态各ssum的方案数
		int subans = 0;
		// 枚举该状态下的总和 
		for(int ssum = 0;ssum <= n * n;ssum++){
			subans = subans + qpow(p,ssum) * dp1[ssum] % mod;
			subans %= mod;
		} 
		
		ans = (ans + subans) % mod;
	}
	cout << ans << "\n";
}
int b[N];
bool check(){
	for(int i = 1;i <= n;i++){
		if(b[b[i]] == i) return 0;
		if(b[i] == 0 && a[i] > 0) return 0;
	}
	return 1;
}
int ans;
void dfs(int u,int sum){
	if(u >= n + 1){
		if(check()){
			ans = (ans + qpow(p,sum)) % mod;
		}
		return ;
	}
	if(a[u] == 0) dfs(u + 1,sum);
	for(int i = 1;i <= n;i++){
		b[u] = i;
		dfs(u + 1,sum + i);
	}
}
void solve(){
	ans = 0;
	memset(b,0,sizeof b);
	cin >> n >> p;
	for(int i = 1;i <= n;i++) cin >> a[i];
	dfs(1,0);
	cout << ans << "\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	// 长度为 i 的区间，每个数取值 [1,i]，使区间和为 j 的方案数 
	dp[0][0] = 1;
	fact[0] = 1;
	for(int i = 1;i <= 20;i++){
		fact[i] = fact[i - 1] * i;
	}
//	for(int i = 1;i <= 16;i++){
//		pd[i][0][0] = 1;
//		for(int j = 1;j <= i;j++){
//			for(int k = 1;k <= i * i;k++){
//				for(int d = 1;d <= i;d++){
//					if(k >= d)
//						pd[i][j][k] += pd[i][j - 1][k - d];
//				}
//			}
//		}
//		for(int k = 1;k <= i * i;k++){
//			dp[i][k] = pd[i][i][k];
//		}
//	}
	while(t--){
		solve();
	}
	return 0;
}

