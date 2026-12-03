#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=1e9+7;
int C,t,n,w,dp[N][N],g[N],pw[N],s[N],a[N],c[N],ans;
void dfs(int p){
	if(p>n){
		int s=1;
		for(int i=1;i<=n;i++) g[i]=0;
		for(int i=1;i<=n;i++) for(int j=i;j<=n;j++) dp[i][j]=0;
		for(int i=1;i<=n;i++) dp[i][i]=(c[i]==i),s=(s*pw[c[i]])%mod;
		for(int l=1;l<n;l++) for(int i=1;i+l-1<=n;i++){
			int j=i+l-1;
			for(int k=i;k<j;k++) dp[i][j]|=(dp[i][k]&dp[k+1][j]);
			dp[i-1][j]|=(dp[i][j]&&c[i-1]>=i-1&&c[i-1]<=j);
			dp[i][j+1]|=(dp[i][j]&&c[j+1]>=i&&c[j+1]<=j+1);
		}
		for(int k=1;k<n;k++) dp[1][n]|=(dp[1][k]&dp[k+1][n]);
		g[0]=1;
		for(int i=1;i<=n;i++){
			g[i]=dp[1][i];
			if(c[i]==a[i]) g[i]|=g[i-1];
			for(int j=i;j>=2;j--) g[i]|=(dp[j][i]&(c[j-1]==a[j-1])&g[j-2]);
		}
		if(!g[n]) return;
		(ans+=s)%=mod;
		return;
	}
	for(int i=(a[p]==0?0:1);i<=n;i++) c[p]=i,dfs(p+1);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>t;
	while(t--){
		ans=0;
		for(int i=1;i<=n;i++) g[i]=0;
		for(int i=1;i<=n;i++) for(int j=1;j<=n;j++) dp[i][j]=0;
		if(C<=2){
			cin>>n>>w;
			pw[0]=1,ans=0;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) pw[i]=pw[i-1]*w%mod;
			dfs(1);
			cout<<ans<<'\n';	
		}
		else{
			cin>>n>>w;
			pw[0]=1;
			for(int i=1;i<=n;i++) pw[i]=pw[i-1]*w%mod;
			for(int i=1;i<=n;i++) cin>>a[i],dp[i][i]=pw[i];
			for(int i=1;i<=n;i++) s[i]=(s[i-1]+pw[i])%mod;
			for(int l=2;l<=n;l++){
				for(int i=1;i+l-1<=n;i++){
					int j=i+l-1;
					dp[i][j]=((dp[i][j-1]+dp[i+1][j])*(s[j]-s[i-1]+mod)%mod-dp[i+1][j-1]*(s[j-1]-s[i]+mod)%mod+mod)%mod;
				}
			}
			g[0]=1;
			for(int i=1;i<=n;i++){
				g[i]=(g[i-1]+dp[1][i])%mod;
				for(int j=i;j>=2;j--) (g[i]+=(dp[j][i])*g[j-2])%=mod;
			}
			cout<<g[n]<<'\n';	
		}
	}
	return 0;
}

