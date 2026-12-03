#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
int n,a[1010],b[1010],c,t;
map<int,bool>mp;
long long ret,p;
int change()
{
	int r=0;
	for(int i=1;i<=n;i++)
	{
		r=r*10+a[i];
	}
	return r;
}
long long qpow(long long x,long long y)
{
	long long v2=1;
	while(y>0)
	{
		if(y&1)
		{
			v2=(v2*x)%mod;
		}
		x=(x*x)%mod;
		y>>=1;
	}
	return v2;
}
long long val()
{
	long long sum=0;
	for(int i=1;i<=n;i++)
	{
		sum+=1ll*a[i];
	}
	return qpow(p,sum);
}
void dfs()
{
	ret=(ret+1ll*val())%mod;
	int c[20];
	for(int i=1;i<=n;i++)
	{
		c[i]=a[i];
	}
	for(int i=1;i<=n;i++)
	{
		for(int l=1;l<=i;l++)
		{
			for(int r=i;r<=n;r++)
			{
				for(int j=l;j<=r;j++)
				{
					a[j]=i;
				}
				int v=change();
				if(mp[v])
				{
					for(int j=l;j<=r;j++)
					{
						a[j]=c[j];
					}
					continue;
				}
				mp[v]=1;
				dfs();
				for(int j=l;j<=r;j++)
				{
					a[j]=c[j];
				}
			}
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		mp.clear();
		ret=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		mp[change()]=1;
		dfs();
		cout<<ret<<"\n";
	}
	return 0;
}
