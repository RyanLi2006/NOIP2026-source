#include<bits/stdc++.h>
using namespace std;
static inline int read(){
	char c;int a=0;
	while(!isdigit(c=getchar()));
	do a=a*10+(c^48);while(isdigit(c=getchar()));
	return a;
}
const int Mod=1e9+7;
static inline int fast_pow(int x,int p){
	int ans=1;
	while(p){
		if(p&1)ans=1ll*ans*x%Mod;
		x=1ll*x*x%Mod;
		p>>=1;
	}
	return ans;
}
int n,p,ip;
int a[5010];
int pw[25000010];
int ipw[25000010];
int sum[5010];
int isum[5010];
int pro[5010];
int ipro[5010];
int bound[5010];
int f[5010];
int dp[2][5010];
void solve(){
	n=read(),p=read(),ip=fast_pow(p,Mod-2);
	pw[0]=ipw[0]=1;
	for(int i=1;i<=n*n;++i)pw[i]=1ll*pw[i-1]*p%Mod,ipw[i]=1ll*ipw[i-1]*ip%Mod;
	sum[0]=isum[0]=1;
	for(int i=1;i<=n;++i)sum[i]=(sum[i-1]+pw[i])%Mod,isum[i]=(isum[i-1]+ipw[i])%Mod;
	pro[0]=ipro[0]=1;
	for(int i=1;i<=n;++i)pro[i]=1ll*pro[i-1]*sum[i-1]%Mod,ipro[i]=1ll*ipro[i-1]*isum[i-1]%Mod;
	for(int i=1;i<=n;++i)a[i]=read();
	for(int i=1;i<=n;++i)bound[i]=a[i]==i?i:bound[i-1];
	for(int i=1;i<=n;++i){
		f[i]=0;
		for(int j=1;j<=i;++j)
			(f[i]+=1ll*pw[(j-1)*i]*pro[i-j]%Mod*ipro[j-1]%Mod)%=Mod;
	}
	dp[1][0]=1;
	for(int i=1;i<=n;++i){
		dp[0][i]=0;
		for(int j=i,p=1;j>bound[i];--j){
			p=1ll*p*pw[a[i]]%Mod;
			(dp[0][i]+=1ll*p*dp[1][j-1]%Mod)%=Mod;
		}
		dp[1][i]=0;
		for(int j=i;j;--j)
			(dp[1][i]+=1ll*f[i-j+1]*pw[(i-j+1)*j]%Mod*(dp[0][j-1]+dp[1][j-1])%Mod)%=Mod;
	}
	printf("%d\n",(dp[0][n]+dp[1][n])%Mod);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int t=(read(),read());
	while(t--)solve();
	return 0;
}
