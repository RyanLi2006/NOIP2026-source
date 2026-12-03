#include<bits/stdc++.h>
#define int long long
#define MOD 1000000007
using namespace std;
int c,t,n,p;
int a[5*1000+10];
int dp[5*1000+10][5*1001][4],sum[5*1000+10][5*1001];
int qpow(int a,int b){
	int base = a,ans = 1;
	while(b > 0){
		if(b%2 == 1){
			ans = (ans*base)%MOD;
		}
		base = (base*base)%MOD;
		b /= 2;
	}
	return ans%MOD;
}
//void solve1(){
//	cin>>n>>p;
//	for(int i = 1;i<=n;i++){
//		cin>>a[i];
//	}
//	for(int i = 1;i<=n;i++){
//		for(int j = 1;j<=n;j++){
//		}
//	}
//	return 0;
//}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i = 1;i<=n;i++){
			cin>>a[i];
		}
		memset(dp,0,sizeof(dp));
		memset(sum,0,sizeof(sum));
		dp[0][0][1] = 1;
	
		dp[0][0][3] = 1;
		for(int i = 0;i<=n;i++){
			sum[0][i] = 1;
		}
		for(int i = 1;i<=n;i++){
			dp[i][0][3] = (qpow(p,a[i])*dp[i-1][0][3])%MOD;
		}
		dp[0][0][3] = 0;
		for(int i = 1;i<=n;i++){
			for(int j = 1;j<=n;j++){
				dp[i][j][1] = (qpow(p,j)*(sum[i-1][j])%MOD)%MOD;
				if(j > a[i-1]&&j >= i){
					dp[i][j][1] = (dp[i][j][1]+((qpow(p,j)*dp[i-1][j-1][2])%MOD)%MOD)%MOD;
				}if(j < a[i-1]&&j >= i){
					dp[i][j][1] = (dp[i][j][1]+((qpow(p,j)*dp[i-1][j-1][3])%MOD)%MOD)%MOD;
				}
				if(a[i] < j-1&&j-1 < i){
					dp[i][j][2] = (qpow(p,a[i])*(dp[i-1][j-1][1]+dp[i-1][j-1][2]+dp[i-1][j-1][3])%MOD)%MOD;
				}
				if(a[i] > j&&j-1 < i){
					dp[i][j][3] = (qpow(p,a[i])*(dp[i-1][j-1][1]+dp[i-1][j-1][2]+dp[i-1][j-1][3])%MOD)%MOD;
				}
				//dp[i][j][1] += (qpow(p,j)*sum[i-1][j][1])%MOD;
				//if(a[i-1] > j)dp[i][j][1] = (dp[i][j][1]+qpow(p,j)*sum[i-1][j-1][0])%MOD;
				//dp[i][j][0] = qpow(p,a[i])*(dp[i-1][j-1][1]+dp[i-1][j-1][0]);
				//if(j-1 > a[i]&&j < i){
				//	dp[i][j] = (dp[i][j][1]+(qpow(p,a[i])*((dp[i-1][j-1])%MOD)))%MOD; 
				//}
				sum[i][j] = (dp[i][j][1]+sum[i][j-1])%MOD;
				//sum[i][j][0] = (dp[i][j][0]+sum[i][j-1][0])%MOD;
			}
		}
		int ans = 0;
		for(int i = 0;i<=n;i++){
			//for(int j = 0;j<=n;j++){
				//cout<<dp[i][j][1]<<' '<<dp[i][j][2]<<' '<<dp[i][j][3]<<'|';
			//}
			//cout<<'\n';
			ans = (ans+dp[n][i][1]+dp[n][i][2])%MOD;
		}
		cout<<ans+1<<'\n';
		//if(c == 4||c == 5||c == 10||c == 20||c == 21){
		//	solve1();
		//}
		
	}
	return 0;
}
