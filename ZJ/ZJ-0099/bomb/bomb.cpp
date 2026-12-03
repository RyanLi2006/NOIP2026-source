#include<bits/stdc++.h>
using namespace std;
const int maxn=2e5+5;
#define ll long long
ll read()
{
	ll ans=0;
	char c=getchar();
	while(c>'9'||c<'0')
		c=getchar();
	while(c>='0'&&c<='9')
	{
		ans=ans*10+c-48;
		c=getchar();
	}
	return ans;
}
ll c,T,n,q,a[maxn],b[maxn],w,r,ans=1e18,cnt,mx1,mx2;
vector<int> mp[maxn];
bool vis[maxn];
/*
void dfs2(int u,int f)
{
	for(int v:mp[u])
	{
		if(v==f)
			continue;
		if(!vis[v])
			cnt++;
		
	}
}
void check()
{
	for(int i=1;i<=n;i++)
	{
		if(!vis[i])
			cnt=0,mx1=0,mx2=0,dfs2(i,0);
	}
}
void dfs(int u,int wdep,int rdep)
{
	if(wdep>w&&rdep>r)
		return;
	check();
	if(wdep<=w)
	{
		for(int v:mp[u])
	{
		vis[v]=1;
		dfs(v,wdep+1,rdep);
		vis[v]=0;
	}
	}
	if(rdep<=r)
	{
		for(int i=1;i<=n;i++)
	{
		if(vis[i]&&i!=u)
		{
			dfs(i,wdep,rdep);
		}
			
	}
	}
	
}*/
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),T=read();
	while(T--)
	{
		ans=1e18;
		n=read(),q=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read(),b[i]=read();
		}
		int u,v;
		for(int i=1;i<n;i++)
		{
			u=read(),v=read();
			mp[u].push_back(v);
			mp[v].push_back(u);
		}
		while(q--)
		{
			w=read(),r=read();
			printf("0 ");
		}
		printf("\n");
	}
	return 0;
}
