#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18;
int c1,t,n,q,x,y,ans,a[200005],b[200005],g[200005],f[2000005];
vector<int> v[200005];
bool vis[200005],h[200005],t1[200005];
bool check(){
	for(int i=1;i<=n;++i)
		if(!vis[i])
			return false;
	return true;
}
int cal(int u)
{
	int mx1=-inf,mx2=-inf;
	for(int i=0;i<v[u].size();++i)
	{
		int d=v[u][i];
		if(vis[d]){
			if(g[d]>mx1){
				mx1=g[d];
			}
			else if(g[d]>mx2){
				mx1=mx2;
				mx2=g[d];
			}
		}		
	}
	if(mx1==-inf) return min(a[u],b[u]);
	else if(mx2==-inf) return min(a[u]+mx1,b[u]);
	else return min(a[u]+mx1+mx2,b[u]);
}
void dfs2(int d)
{
	if(d==n+1)
	{
		int mx=0;
		for(int i=1;i<=n;++i)
		{
			t1[i]=vis[i];
			//cout<<t1[i]<<' ';
		}
		//cout<<"\n";
		for(int i=1;i<=n;++i)
		{
			if(!t1[f[i]])
			{
				g[f[i]]=cal(f[i]);
				mx=max(mx,g[f[i]]);
				t1[f[i]]=true;
			}
		}	
		ans=min(ans,mx);
		return;
	}
	for(int i=1;i<=n;++i)
		if(!f[i])
		{
			f[i]=d;
			dfs2(d+1);
			f[i]=0;
		}	
}
void dfs1(int u,int r1,int r2)
{
	//cout<<u<<' '<<r1<<' '<<r2<<"\n";
	bool p=h[u],flag1=vis[u];
	h[u]=true;
	vis[u]=true;
	if(ans==0) return;
	if(check())
	{
		ans=0;
		return;	
	}
	if((r1==0)&&(r2==0))
	{
		dfs2(1);
		return;
	}
	int dmx=0;
	if(r1>=1)
	{
		for(int i=0;i<v[u].size();++i)
		{
			dfs1(v[u][i],r1-1,r2);
		}
	}
	if(r2>=1)
	{
		for(int i=1;i<=n;++i)
			if(h[i])
				dfs1(i,r1,r2-1);
	}
	h[u]=p;
	vis[u]=flag1;
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c1>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;++i)
			cin>>a[i]>>b[i];
		for(int i=1;i<n;++i)
		{
			cin>>x>>y;
			v[x].push_back(y);
			v[y].push_back(x);
		}
		for(int i=1;i<=q;++i)
		{
			cin>>x>>y;
			x=min(x,n+1);
			y=min(y,n+1);
			ans=inf;
			for(int j=1;j<=n;++j)
			{
				for(int k=1;k<=n;++k)
				{
					h[k]=false;
					g[k]=0;
					f[k]=0;
					vis[k]=false;
					t1[k]=false;
				}
				dfs1(j,x,y);
			}
			cout<<ans<<' ';
		}
		cout<<"\n";
	}
	return 0;
}