#include <bits/stdc++.h>
using namespace std;

int c,t;
namespace tymxz{
	const int N=5007;
	const int mod=1e9+7;
	int n,w;
	int a[N];
	int pw[N*N];
	int f[N];
	int su[N];
	int dp[N][2];
	int ans[N];
	int g[N][N];
	void subt(){
		cin>>n>>w;
		for(int i=1;i<=n;i++) cin>>a[i];
		pw[0]=1;
		for(int i=1;i<=n*n;i++) pw[i]=1ll*pw[i-1]*w%mod;
		for(int i=1;i<=n;i++) su[i]=(su[i-1]+pw[i])%mod;
		dp[0][0]=mod-1,dp[0][1]=0,f[0]=1;
		for(int i=1;i<=n;i++){
			f[i]=dp[i][0]=dp[i][1]=0;
			for(int j=1;j<=i;j++){
				int h=(1ll*dp[i-j][0]*su[j]+1ll*dp[i-j][1]*pw[j])%mod*pw[(i-j)*j]%mod*f[j-1]%mod;
				dp[i][0]=(dp[i][0]+1ll*mod-h)%mod;
				dp[i][1]=(dp[i][1]+1ll*mod-1ll*h*su[j-1]%mod)%mod;
			}
			f[i]=dp[i][0]%mod;
			dp[i][0]=(dp[i][0]+1ll*mod-f[i])%mod;
			dp[i][1]=(dp[i][1]+1ll*mod-1ll*f[i]*su[i]%mod)%mod;
			//cout<<i<<" "<<f[i]<<endl;
		}
		ans[0]=1;
		g[0][0]=1;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=i;j++){
				g[i][j]=0;
				int h=1ll*f[i-j]*pw[(i-j)*j]%mod*pw[a[j]]%mod;
				if(a[j]>i) g[i][j]=(g[i][j]+1ll*g[j-1][0]*h)%mod;
				if(a[j]<j) g[i][j]=(g[i][j]+1ll*g[j-1][a[j]]*h)%mod; 
			}
			g[i][0]=f[i];
			for(int j=i;j>=0;j--) g[i][j]=(g[i][j]+g[i][j+1])%mod;
		}
		cout<<g[n][0]<<endl;
	}
}
signed main(){
	freopen("bird.in" ,"r",stdin );
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) tymxz::subt();
	return 0;
}
