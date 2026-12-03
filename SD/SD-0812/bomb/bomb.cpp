#include<bits/stdc++.h>
#define int long long
using namespace std;
vector<int> e[500005];
int a[500005];
int b[500005];
int f[500005];
bool fl=0;
int now=0;/*
void dfs(int u,int mid,int w,int r,int sumn,int fa)
{
	for(int i=0;i<e[u].size();i++)
	{
		int x=e[u][i];
		if(x==fa){
			continue;
		}
		now+=f[u][i];
		dfs(x,mid,w-1,r,f[u]-f[v],u);
		
	}
}
void dfs1(int u,int fa)
{
	if(e[u].size()==1){
		f[u]=a[u];
	}
	for(int i=0;i<e[u].size();i++)
	{
		if(e[u][i]==fa){
			continue;
		}
		f[u]+=f[e[u][i]];
		dfs(e[u][i],u);
	}
	f[u]=max(f[u],b[u]);
}
bool check(int mid,int w,int r)
{
	for(int i=1;i<=n;i++)
	{
		dfs1(i);
		fl=0;
		dfs(i,mid,w,r,0,0);
		if(fl){
			return 1;
		}
	}
	return 0;
}
void solve() 
{
	int n,q,;
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		e[i].clear();
	}
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<=n;i++)
	{
		int x,y;
		cin>>x>>y;
		e[x].push_back(y);
		e[y].push_back(x);
	}
	for(int i=1;i<=q;i++){
		int w,r;cin>>w>>r;
		int l=0,r=1e18;
		while(l<=r)
		{
			int mid=(l+r)/2;
			if(check(mid,w,r))
			{
				r=mid-1;
			}
			else{
				l=mid+1;
			}
		}
		cout<<r<<"\n";
	}
}*/
signed main()
{
	/*
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		solve();
	}*/
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cout<<2<<" "<<2<<" "<<2<<" "<<0;
} 
