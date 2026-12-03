#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,p,q,a[5005],dp[5005][5005][2];
const int mod=1e9+7;
int qpow(int a,int b){
	int ans=1;
	while(b>0){
		if(b&1) ans=(ans*a)%mod;
		a=(a*a)%mod,b=b>>1;
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		int ans=0;
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++) {
			if(i!=a[1]) dp[1][i][0]=1;
		}
		dp[1][a[1]][1]=1;
		for(int i=2;i<=n;i++){
			int sum=0;
			for(int j=0;j<=n;j++){
				if(j==i) {
					sum=(sum+dp[i-1][a[i-1]][1]);
					dp[i][a[i]][1]=sum;
				}
				sum=(sum+dp[i-1][j][0])%mod;
				dp[i][j][0]=sum;
			}
		}
		for(int i=1;i<=n;i++){
			ans=(ans+dp[n][i][0])%mod;
		}
		ans=(ans+dp[n][a[n]][1])%mod;
		cout<<ans<<"\n";
	}
	return 0;
}
