#include<bits/stdc++.h>
using namespace std;
const int N=510;
int c,t,n,q,a[N],b[N],f[N],ans=0;
vector<int> e[N];
void dfs(int x,int w,int r)
{
	vis[x]=1; f[N]=0;
	if(w==0) return;
	if(w>0)
	{
		for(auto i:e[x])
		{
			dfs(i,w-1,r);
		}
	}
	if(r>0)
	{
		for(int i=1;i<=n;i++)
			if(vis[i]) dfs(i,w,r-1);
	}
}
void bfs(int x)
{
	int cnt=0,maxn=0,cmax=0;
	for(auto i:e[x])
	{
		if(!vis[i]) cnt++;
		if(vis[i])
		{
			if(f[x]>maxn)
			{
				cmax=maxn;
				maxn=f[x];
			}
			else
			{
				if(f[x]>cmax)
					cmax=f[x];
			}
		}
	}
	if(cnt<=1) 
	{
		vis[x]=1;
		ans=max(ans,min(f[x]+maxn+cmax,b[x]));
	}
	for(int i=1;i<=N;i++)
	{
		if(!vis[i]) bfs(i);
	}
	vis[x]=0;
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i]>>b[i];
		for(int i=1;i<n;i++)
		{
			int u,v; cin>>u>>v;
			e[u].push_back(v);
			e[v].push_back(u);
		}
		while(q--)
		{
			int w,r;
			cin>>w>>r;
			int sum=100000010;
			for(int i=1;i<=n;i++)
			{
				ans=0;
				for(int j=1;j<=n;j++)
					vis[j]=0,f[j]=a[j];
				dfs(i,w,r);
				for(int j=1;j<=n;j++)
				{
					if(!vis[j])
					{
						bfs(j);
					}
				}
				sum=min(ans,sum);
			}
			cout<<sum<<" ";
		}
	}
	return 0;
}
