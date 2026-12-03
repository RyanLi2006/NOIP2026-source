#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9+7;
int c,T,n,p,a[20],ans;
unordered_map<int,int> mp;
int qp(int a,int b){
	int res = 1;
	while(b){
		if(b & 1) res = res * a % mod;
		b >>= 1;
		a = a * a % mod;
	}
	return res;
}
void dfs(int a[]){
	int num = 0,sum = 0;
	for(int i = 1;i <= n;i++) sum += a[i],num = num * (n + 1) + a[i];
	if(mp[num]) return;
	mp[num] = 1;
	ans = (ans + qp(p,sum)) % mod;
	for(int i = 1;i <= n;i++){
		for(int j = i;j <= n;j++){
			for(int k = i;k <= j;k++){
				int b[20];
				for(int l = 1;l <= n;l++) b[l] = a[l];
				for(int l = i;l <= j;l++) b[l] = k;
				dfs(b);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	cin >> c >> T;
//	while(T--){
//		int ans = 0;
//		cin >> n >> p;
//		for(int i = 0;i <= n + 1;i++){
//			for(int j = 0;j <= n * n;j++){
//				dp[i][j] = 0;
//			}
//		}
//		for(int i = 1;i <= n;i++){
//			cin >> a[i];
//		}
//		dp[0][0] = 1;
//		for(int i = 1;i <= n;i++){
//			for(int k = 0;k <= n * i;k++){
//				if(k >= a[i]) dp[i][k] = (dp[i][k] + dp[i - 1][k - a[i]]) % mod;
//				for(int j = 0;j < i;j++){
//					for(int l = j + 1;l <= i;l++){
//						if((i - j) * l > k) break;
//						if(l == a[i]) continue;
//						dp[i][k] = (dp[i][k] + dp[j][k - (i - j) * l]) % mod;
//					}
//				}
//			}
//		}
//		for(int i = 1;i <= n;i++){
//			for(int j = 0;j < n * n;j++){
//				cout << dp[i][j] << " ";
//			}
//			cout << endl;
//		}
//		for(int s = 0;s <= n * n;s++){
//			ans = (ans + dp[n][s] * qp(p,s)) % mod;
//		}
//		cout << ans << endl;
//	}
	cin >> c >> T;
	while(T--){
		cin >> n >> p;
		ans = 0;
		for(int i = 1;i <= n;i++) cin >> a[i];
		mp.clear();
		dfs(a);
		cout << ans << endl;
	}
	return 0;
}
/*
0 1
6 401096365
2 2 2 2 2 4
*/
