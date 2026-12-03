#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,f[2005][2005];
int a[2005],b[2005],h[2005];
int nxt[2005],head[2005],go[2005],k;
void add(int u,int v)
{
	nxt[++k]=head[u];
	head[u]=k;
	go[k]=v;
}
void dfs(int rt,int x,int fa)
{
	f[rt][x]=b[x];
	int mx=0,secmx=0;
	for(int i=head[x];i;i=nxt[i])
	{
		int g=go[i];
		if(g==fa) continue ;
		dfs(rt,g,x);
		if(f[rt][g]>mx) secmx=mx,mx=f[rt][g];
		else if(f[rt][g]>secmx) secmx=f[rt][g];
	}
	if(mx+secmx<b[x]) f[rt][x]=min(f[rt][x],a[x]+mx+secmx);
	//cerr<<rt<<" "<<x<<" "<<f[rt][x]<<"\n";
}
void dfs1(int rt,int x,int fa,int &w,int &r,int val)
{
	//cerr<<rt<<" "<<x<<" "<<fa<<" "<<val<<"\n";
	h[x]=f[rt][x]>val;
	for(int i=head[x];i;i=nxt[i])
	{
		int g=go[i];
		if(g==fa) continue ;
		dfs1(rt,g,x,w,r,val);
		h[x]|=h[g];
	}
	if(h[x])
	{
		w-=1;
		int cc=0;
		for(int i=head[x];i;i=nxt[i])
		{
			int g=go[i];
			if(g==fa) continue ;
			if(h[g]) cc+=1;
		}
		r-=max(cc-1,0);
	}
}
bool check(int x,int w,int r)
{
	//cerr<<"QU:"<<x<<" "<<w<<" "<<r<<"\n";
	for(int i=1;i<=n;i++)
	{
		int ww=w,rr=r;
		for(int j=1;j<=n;j++) h[j]=0;
		dfs1(i,i,0,ww,rr,x);
		//cerr<<"???"<<ww<<" "<<rr<<"\n";
		if(ww>=0&&rr>=0) return 1;
	}
	return 0;
}
int main()
{
	freopen("bomb4.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
			add(u,v);
			add(v,u);
		}
		for(int i=1;i<=n;i++) dfs(i,i,0);
		while(q--)
		{
			int w,v;
			cin>>w>>v;
			w+=1;
			int l=0,r=1e9;
			while(l<r)
			{
				int mid=(l+r)>>1;
				if(check(mid,w,v)) r=mid;
				else l=mid+1;
			}
			cout<<l<<" ";
		}
		for(int i=1;i<=n;i++) head[i]=0;
		k=0;
		cout<<"\n";
	}
}