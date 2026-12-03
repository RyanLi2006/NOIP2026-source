#include<bits/stdc++.h>
#define sc(x) scanf("%lld",&x)
#define int long long
using namespace std;
long long id,t,p,n,a[5005],b[5005],f[82][82][6403],da;
const int mod=1000000007;
int g[5005];
long long km(int x,int y)
{
	int z=1;
	while(y)
	{
		if(y&1)z*=x,z%=mod;
		x*=x,x%=mod;
		y/=2;
	}
	return z;
}

void dfs(int x)
{
	if(x==n+1)
	{
		bool q=true;
		for(int i=1;i<=n;i++)
		{
			for(int j=i+1;j<=n;j++)
			{
				if(b[i]==0&&b[j]==0)continue;
				if(b[i]==0)
				{
					if(b[j]<=i)q=false;
				}
				else
				{
					if(b[j]==0)
					{
						if(b[i]>=j)q=false;
					}
					else
					{
						if((g[j]||g[i])&&b[i]>=j&&b[j]<=i)
						{
							q=false;
						}
					} 
				}
			}
		}
		int y=0;
		if(q)
		{
			for(int i=1;i<=n;i++)
			{
				y+=b[i];
			}
			da+=km(p,y);
			da%=mod;
		}
		return;
	}
	if(a[x]==0)
	b[x]=0,dfs(x+1);
	for(int i=1;i<=n;i++)
	{
		b[x]=i;
		if(b[x]!=a[x])
		for(int j=min(i,x);j<=max(i,x);j++)
		{
			g[j]++;
		}
		dfs(x+1);
		if(b[x]!=a[x])
		for(int j=min(i,x);j<=max(i,x);j++)
		{
			g[j]--;
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	sc(id);sc(t);
	while(t--)
	{
		sc(n);sc(p);
		for(int i=1;i<=n;i++)sc(a[i]);
		da=0;
		if(id<=2)
		{
			dfs(1);
		}
		cout<<da<<endl;
		
	}
	
	return 0;
}
//	
