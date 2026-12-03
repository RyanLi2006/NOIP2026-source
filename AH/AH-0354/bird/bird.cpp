#include<bits/stdc++.h>
using namespace std;
int T;
int a[5010],s[5010];
long long mod=1e9+7;
long long ans,n,p;
bool check(int x)
{
	if(s[x]==0)
	{
		return 1;
	}
	map<int,bool>f;
	f[x]=1;
	for(int i=1;i<=n;i++)
	{
		if(x==s[x])
		{
			return 1;
		}
		x=s[x];
		if(x==0)
		{
			return 1;
		}
		if(f[x]==1)
		{
			return 0;
		}
		f[x]=1;
	}
	return 1;
}
bool check1(int x)
{
	if(s[x]==0)
	{
		return 1;
	}
	int st=x,en=s[x];
	if(st>en)
	{
		swap(st,en);
	}
	for(int i=st;i<=en;i++)
	{
		if(s[i]==0)
		{
			return 0;
		}
	}
	return 1;
}
long long poww(int x)
{
	if(x==0)
	{
		return 1;
	}
	if(x%2==0)
	{
		long long t=poww(x/2)*poww(x/2)%mod;
		return t;
	}
	else
	{
		long long t=poww(x/2)*poww(x/2)%mod*p%mod;
		return t;
	}
}
void dfs(int t)
{
	if(t==n+1)
	{
		for(int i=1;i<=n;i++)
		{
			if(!check(i))
			{
				return ;
			}
		}
		for(int i=1;i<=n;i++)
		{
			if(!check1(i))
			{
				return ;
			}
		}
		long long sum=0;
		for(int i=1;i<=n;i++)
		{
			sum+=s[i];
		}
		ans+=poww(sum);
		return ;
	}
	if(a[t]==0)
	{
		s[t]=0;
		dfs(t+1);
	}
	for(int i=1;i<=n;i++)
	{
		s[t]=i;
		dfs(t+1);
	}
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>T>>T;
	while(T--)
	{
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
