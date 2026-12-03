#include<iostream>
#include<cstring>
using namespace std;
const int N=5e3+10,mod=1e9+7;
int n,p,a[N],dp[2][N],pw[N],res;
inline int adm(int x,int y){
	return (x+y>=mod?x+y-mod:x+y);
}
void run(){
	res=0;
	cin>>n>>p;
	pw[0]=1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pw[i]=1ll*pw[i-1]*p%mod;
	}
	memset(dp[0],0,(n+1)<<2);
	dp[0][0]=1;
	for(int i=1;i<=n;i++){
		memset(dp[i&1],0,(n+1)<<2);
		// 0: fix
		for(int j=1;j<=n;j++){
			if(j==a[i])continue;
			if(j<i){
				for(int l=1;l<i;l++)dp[i&1][j]=adm(dp[i&1][j],dp[i&1^1][l]);
				if(a[i-1]<=i-1 and a[i-1])dp[i&1][j]=adm(dp[i&1][j],dp[i&1^1][0]);
			}
			if(j==i){
				for(int l=0;l<=n;l++)dp[i&1][j]=adm(dp[i&1][j],dp[i&1^1][l]);
			}
			if(j>i){
				for(int l=0;l<=n;l++)dp[i&1][j]=adm(dp[i&1][j],dp[i&1^1][l]);
			}
		}
		// for(int j=1;j<i;j++)dp[i&1][0]=adm(dp[i&1][0],dp[i&1^1][j]);
		// if(a[i]>=i){
		// 	for(int j=i;j<=n;j++)dp[i&1][0]=adm(dp[i&1][0],dp[i&1^1][j]);
		// }
		// if(a[i-1]<=i-1 or a[i]>=i)dp[i&1][0]=adm(dp[i&1][0],dp[i&1^1][0]);
		// what able to be original will put in 0 else ai
		for(int j=1;j<i;j++)dp[i&1][0]=adm(dp[i&1][0],dp[i&1^1][j]);
		if(a[i]==i){
			dp[i&1][0]=adm(dp[i&1][0],dp[i&1^1][i]);
			for(int j=i+1;j<=n;j++)dp[i&1][0]=adm(dp[i&1][0],dp[i&1^1][j]);
		}else if(a[i]>i){
			for(int j=i;j<=n;j++)dp[i&1][a[i]]=adm(dp[i&1][a[i]],dp[i&1^1][j]);
		}
		dp[i&1][0]=adm(dp[i&1][0],dp[i&1^1][0]);
		for(int j=1;j<=n;j++)dp[i&1][j]=1ll*dp[i&1][j]*pw[j]%mod;
		dp[i&1][0]=1ll*dp[i&1][0]*pw[a[i]]%mod;
		// for(int j=0;j<=n;j++)cout<<dp[i&1][j]<<" \n"[j==n];
	}
	for(int i=0;i<=n;i++)res=adm(res,dp[n&1][i]);
	cout<<res<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	int c,T;
	cin>>c>>T;
	while(T--)run();
}