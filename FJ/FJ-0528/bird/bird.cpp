#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+5,mod=1e9+7;
int c,t,n,p,a[N],b[N],dp[N][N],ans;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void dfs(int u){
	if(u>n){
		int sum=0;
		for(int i = 1;i<=n;i++) sum+=b[i];
		for(int i = 1;i<=n;i++) if(!b[i]&&a[i]) return;
		for(int i = 2;i<=n;i++) if(b[i]<b[i-1]&&b[i-1]>=i&&!(b[i]==a[i]&&b[i-1]==a[i-1])) return;
//		for(int i = 1;i<=n;i++) cout<<b[i]<<' ';cout<<'\n';
		(ans+=qpow(p,sum))%=mod;
		return;
	}
	for(int i = 0;i<=n;i++) b[u]=i,dfs(u+1);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p,ans=0;
		for(int i = 1;i<=n;i++) cin>>a[i];
//		for(int i = 1;i<=n;i++) for(int j = 1;j<=n;j++) dp[i][j]=0;
		dfs(1);
		/*for(int i = 0;i<=n;i++) dp[1][i]=qpow(p,i);
		for(int i = 2;i<=n;i++)
			for(int j = 0;j<=n;j++){
				for(int k = i;k<=n;k++)
					dp[i][k]+=dp[i-1][j]*qpow(p,k)%mod,
					dp[i][k]-=dp[i][k]>=mod?mod:0;
//					if(i==3&&k==2) cout<<j<<' '<<dp[i-1][j]<<'\n';
				if(j<i){
					dp[i][0]+=dp[i-1][j],dp[i][0]-=dp[i][0]>=mod?mod:0;
					if(j) dp[i][j]+=dp[i-1][j],dp[i][j]-=dp[i][j]>=mod?mod:0;
				}
			}*/
//		if(!a[1]) dp[1][0]=1;
//		for(int i = 2;i<=n;i++){
//			for(int j = min(1ll,a[i-1]);j<=n;j++){
//				for(int k = j?j:(a[i]?1:0);k<=n;k++)
//					if(k==j||j<i)
//						dp[i][k]+=dp[i-1][j]*qpow(p,k)%mod,
//						dp[i][k]-=dp[i][k]>=mod?mod:0;
//				if(j<i&&a[i]<j) (dp[i][a[i]]+=dp[i-1][j]*qpow(p,a[i])%mod)%=mod;
//				if(j==a[i-1])
//					for(int k = i;k<a[i-1];k++)
//						dp[i][k]+=dp[i-1][a[i-1]]*qpow(p,k)%mod,
//						dp[i][k]-=dp[i][k]>=mod?mod:0;
//			}
//		}
//		for(int i = 0;i<=n;i++) (ans+=dp[n][i])%=mod;
//		for(int i = 0;i<=n;i++) cout<<dp[n][i]<<' ';cout<<'\n';
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 0 0
1 0 0 
0 2 0
0 0 3
1 1 0
1 2 0
2 2 0
0 2 2 
0 2 3
0 3 3 
1 0 3
1 1 1 
2 2 2
3 3 3
2 2 3
1 1 3
1 2 3 
1 2 2
1 3 3 
2 3 3
*/
