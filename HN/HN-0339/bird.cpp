#include<bits/stdc++.h>
using namespace std;
#define int long long 

inline int read()
{
	int x(0),f(1);
	char ch(getchar());
	while(!isdigit(ch))f=(ch=='-')?-1:1,ch=getchar();
	while(isdigit(ch))x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x*f;
}

const int N=5005,mod=1e9+7;
int n,p,a[N],dp[N],f[N][N],g[N],sum[N],pw[N*N],sp[N*N];

inline void Work()
{
	n=read(),p=read();
	pw[0]=1;
	for(int i=1;i<=n*n;i++)
		pw[i]=pw[i-1]*p%mod,sp[i]=(sp[i-1]+pw[i])%mod;
	for(int i=1;i<=n;i++)
		a[i]=read();
	g[0]=1;
	for(int i=1;i<=n;i++)
	{
		g[i]=f[i][1]=sp[i]*g[i-1]%mod*pw[i-1];
		sum[i]=f[i][1]*p%mod;
		// cerr<<f[i][1]<<" ";
		for(int j=2;j<=i;j++)
		{
			f[i][j]=pw[j*(i-j)]*g[i-j]%mod*sum[j-1]%mod;
			g[i]=(g[i]+f[i][j])%mod;
			sum[i]=(sum[i]+f[i][j]*sp[j])%mod;
			// cerr<<f[i][j]<<" ";
		}
		// cerr<<"\n";
	}
	dp[0]=1;
	for(int i=1;i<=n;i++)
	{
		dp[i]=0;
		for(int j=0;j<i;j++)
			dp[i]=(dp[i]+dp[j]*g[i-j-1]%mod*pw[(i-j-1)*j]%mod*pw[a[i]])%mod;
	}
	int ans=g[n];
	// cerr<<g[n]<<"\n";
	for(int i=1;i<=n;i++)
		ans=(ans+dp[i]*g[n-i]%mod*pw[(n-i)*i])%mod;
	cout<<ans<<"\n";
	return ;
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c(read()),T(read());
	while(T--)
		Work();
	return 0;
}