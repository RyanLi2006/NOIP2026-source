#include<bits/stdc++.h>
using namespace std;
long long x[105],l[105],r[105];
long long vis[105];
long long a[105],b[105];
map<long long,long long> ha;
long long n,p;
long long ans=0;
const long long mod=1e9+7;
long long ksm(long long x,long long y)
{
	long long ans=1;
	for(long long i=1;i<=y;i++)
	{
		ans*=x;
		ans%=mod;
	}
	return ans;
}
void go()
{
	for(long long i=1;i<=n;i++)
	{
		b[i]=a[i];
	}
	for(long long i=1;i<=n;i++)
	{
		if(x[i])
		{
			for(long long j=l[i];j<=r[i];j++)
			{
				b[j]=x[i];
			}
		}
	}
	long long nha=0;
	for(long long i=1;i<=n;i++)
	{
		nha*=(n+1);
		nha+=b[i];
	}
	if(!ha[nha])
	{
		ha[nha]=1;
		long long su=0;
		for(long long i=1;i<=n;i++)
		{
			su+=b[i];
		}
		ans+=ksm(p,su);
		ans%=mod;
	}
}
void dfs(long long xx)
{
	if(xx==n+1)
	{
		go();
	}
	for(long long i=1;i<=n;i++)
	{
		if(!vis[i])
		{
			vis[i]=1; 
			x[xx]=0;
			dfs(xx+1);
			for(long long j=1;j<=i;j++)
			{
				for(long long k=i;k<=n;k++)
				{
					x[xx]=i;
					l[xx]=j;
					r[xx]=k;
					dfs(xx+1);
				}
			}
			vis[i]=0;
		}
	}
}
void solve()
{
	ha.clear();
	ans=0;
	cin>>n>>p;
	for(long long i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	dfs(1);
	cout<<ans<<"\n";
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	long long c,T;
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
