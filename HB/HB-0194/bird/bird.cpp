#include<bits/stdc++.h>
#define mod 1000000007
using namespace std;

int Tid,T,n,p;
int a[5010],f[5010],g[5010],dp[5010];
int P[25000010],S[5010];

void add(int &x,int y){
	x+=y;
	if(x>=mod) x-=mod;
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	scanf("%d%d",&Tid,&T);
	while(T--){
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;++i) scanf("%d",&a[i]);

		P[0]=1;
		for(int i=1;i<=n*n;++i) P[i]=1ll*P[i-1]*p%mod;
		for(int i=1;i<=n;++i) S[i]=S[i-1],add(S[i],P[i]);

		f[0]=1,g[1]=p;
		for(int i=1;i<=n;++i){
			for(int j=2;j<i;++j){
				long long tmp=1ll*f[i-j-1]*P[j*(i-j-1)]%mod;
				add(g[i],1ll*g[j]*(S[j])%mod*tmp%mod);
			}
			f[i]=1ll*P[i-1]*S[i]%mod*f[i-1]%mod;
			g[i+1]=1ll*f[i]*p%mod;
			for(int j=2;j<=i;++j){
				long long tmp=1ll*f[i-j]*P[j*(i-j)]%mod;
				add(f[i],1ll*tmp*g[j]%mod);
			}
		}

		dp[0]=1;
		for(int i=1;i<=n;++i){
			dp[i]=f[i];
			for(int j=1;j<i;++j) add(dp[i],1ll*dp[j-1]*f[i-j]%mod*P[j*(i-j)]%mod);
			add(dp[i],dp[i-1]);
		}
		printf("%d\n",dp[n]);

		memset(S,0,sizeof(S));
		memset(f,0,sizeof(f));
		memset(g,0,sizeof(g));
	}

	return 0;
}