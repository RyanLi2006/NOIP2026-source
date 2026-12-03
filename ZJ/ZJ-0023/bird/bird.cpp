#include<iostream>
using namespace std;
const int N=505,mod=998244353;
int pw[N],a[N],f[N][N],g[N][N][N];
inline void add(int &x,int y){x+=y;if(x>=mod)x-=mod;}
void ATRI()
{
	int n,v;cin>>n>>v;
	for(int i=1;i<=n;++i)cin>>a[i];
	for(int i=pw[0]=1;i<=n;++i)pw[i]=1ll*pw[i-1]*v%mod;
	for(int i=0;i<=n;++i)for(int j=1;j<=i+1;++j)f[i][j]=0;
	f[0][1]=1;
	for(int i=0;i<=n;++i)for(int j=1;j<=n;++j)g[i+1][i][j]=1;
	for(int i=1;i<=n;++i)for(int j=i;j<=n;++j)for(int k=1;k<=n;++k)
	{
		g[i][j][k]=1ll*pw[k]*g[i][j-1][k]%mod;
		if(k!=j)for(int l=i;l<=j;++l)add(g[i][j][k],1ll*pw[j]*g[i][l-1][k]*g[l+1][j][j]%mod);
		for(int l=i;l<=j;++l)if(l!=j&&l!=k)
			add(g[i][j][k],1ll*pw[l]*g[i][j-1][l]%mod);
		// g[i][j]=1ll*pw[j]*g[i-1][j]%mod;
		// if(j!=i)for(int k=1;k<=i;++k)
		// 	add(g[i][j],1ll*pw[i]*g[k-1][j]%mod*g[i-k][i]%mod);
		// for(int k=1;k<i;++k)if(k!=j)add(g[i][j],1ll*pw[k]*g[k-1][j]%mod*g[i-k][k]%mod);
	}
	for(int i=1;i<=n;++i)for(int j=1;j<=i+1;++j)
	{
		if(i==3&&j==4)
		{
			cout<<"\n";
		}
		for(int k=1;k<j;++k)if(a[k]!=i)
			add(f[i][j],1ll*pw[i]*f[k-1][k]%mod*g[k+1][i][i]%mod);
		for(int k=j;k<=i;++k)if(j!=i)
			add(f[i][j],1ll*pw[i]*f[k-1][j]%mod*g[k+1][i][i]%mod);
		if(j==i+1)add(f[i][j],1ll*pw[a[i]]*f[i-1][i]%mod);
		else add(f[i][j],1ll*pw[j]*f[i-1][j]%mod);
		for(int k=1;k<i;++k)if(j==i+1&&k!=a[i]||j<=i&&k!=j)
			add(f[i][j],1ll*pw[k]*f[i-1][k]%mod);
	}
	cout<<f[n][n+1]<<"\n";
}
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;cin>>c>>t;while(t--)ATRI();
	return 0;
}