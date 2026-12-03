#include<bits/stdc++.h>
using namespace std;
const long long N=507;
const long long mod=1e9+7;
long long f[N][N];
long long sum[N];
long long cid,T,n,p,a[N];
long long qpow(long long x,long long y)
{
	long long res=1;
	while(y)
	{
		if(y&1)
		res=res*x%mod;
		y>>=1;
		x=(x*x)%mod;
	}
	return res;
}
struct node
{
	long long l,r,v;
}num[20];
long long ct=0;
long long bz[N],o[N],g[N];
long long mp[101101];
long long uu=0;
void dfs(long long x)
{
	if(x==ct+1)
	{
		for(long long i=1;i<=n;i++)
		g[i]=a[i];
		long long res=0;
		for(long long i=1;i<=n;i++)
		res=res*10+g[i];
		long long ss=0;
		for(long long i=1;i<=n;i++)
		ss+=g[i];
		if(mp[res]==0)
		{
			mp[res]=1;
			uu=uu+qpow(p,ss);
			uu%=mod; 
		}
		for(long long i=1;i<=ct;i++)
		{
			for(long long j=num[o[i]].l;j<=num[o[i]].r;j++)
			g[j]=num[o[i]].v;
			long long res=0;
			for(long long i=1;i<=n;i++)
			res=res*10+g[i];
			long long ss=0;
			for(long long i=1;i<=n;i++)
			ss+=g[i];
			if(mp[res]==0)
			{
				mp[res]=1;
				uu=uu+qpow(p,ss);
				uu%=mod; 
			}
		}
		
		return ;
	}
	for(long long i=1;i<=ct;i++)
	{
		if(bz[i]==0)
		{
			bz[i]=1;
			o[x]=i;
			dfs(x+1);
			bz[i]=0;
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>cid>>T;
	while(T--)
	{
		memset(mp,0,sizeof(mp));
		ct=0;
		cin>>n>>p;
		for(long long i=1;i<=n;i++)
		cin>>a[i];
		if(cid<=1)
		{
			uu=0;
			for(long long i=1;i<=n;i++)
			{
				for(long long j=i;j<=n;j++)
				{
					for(long long k=i;k<=j;k++)
					num[++ct]={i,j,k};
				}
			}
			dfs(1);
			cout<<uu<<endl;
			continue;
		}
		for(long long i=1;i<=n;i++)
		sum[i]=0;
		for(long long i=1;i<=n;i++)
		{
			for(long long j=0;j<=n;j++)
			f[i][j]=0;
		}
		f[0][0]=1;
		sum[0]=1;
		for(long long i=1;i<=n;i++)
		{
			long long now=a[i];
			for(long long j=i-1;j>=0;j--)
			{
				long long ok=1;
				for(long long c=1;c<=i;c++)
				{
					if(c)
					{
						//long long l=j+1,r=i;
						f[i][c]+=((sum[j]-f[j][c]+mod)%mod*qpow(p,(i-j)*c)%mod);
						f[i][c]%=mod;
					}
				}
				if(ok&&(now==0))
				{
					f[i][now]+=((sum[j]-f[j][now]+mod)%mod*qpow(p,(i-j)*now)%mod);
					f[i][now]%=mod;
				}
				ok=ok&(a[j]==now);
			}
			for(long long c=0;c<=n;c++)
			{
				sum[i]+=f[i][c];
				sum[i]%=mod;
			}
		}
		printf("%lld\n",sum[n]);
	}
	
	return 0;
} 
/*2 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
