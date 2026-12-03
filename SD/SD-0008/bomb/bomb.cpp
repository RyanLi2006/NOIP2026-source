#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
const int inf=1e18,N=2005;
int read()
{
	int x=0,fl=1;char c=getchar();
	while(c!='-'&&(c<'0'||c>'9'))c=getchar();
	if(c=='-'){c=getchar();fl=-1;}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*fl;
}
pii val[N];
vector<int>tr[N]; 
int n,Q,fa[N],sz[N],son[N],dep[N],top[N],dfn[N],dfi,f[N],g[N];
void dfs(int x)
{
	sz[x]=1;
	son[x]=0;
	for(auto y:tr[x])
	{
		if(y==fa[x])continue;
		fa[y]=x;
		dep[y]=dep[x]+1;
		dfs(y);
		sz[x]+=sz[y];
		if(sz[y]>sz[son[x]])son[x]=y;
	}
	return ;
}
void dfsb(int x,int topp)
{
	top[x]=topp;
	dfn[x]=++dfi;
	if(son[x])
		dfsb(son[x],topp);
	for(auto y:tr[x])
		if(y!=fa[x]&&y!=son[x])
			dfsb(y,y);
	return ;
}
int LCA(int x,int y)
{
	while(top[x]!=top[y])
	{
		if(dep[top[x]]>dep[top[y]])swap(x,y);
		y=fa[top[y]];
	}
	if(dep[x]>dep[y])swap(x,y);
	return x;
}
int getdis(int x,int y)
{
	return dep[x]+dep[y]-2*dep[LCA(x,y)];
}
struct po{
	int a,b,c;
	void ins(int x)
	{
		if(x>a)
		{
			c=b;
			b=a;
			a=x;
		}
		else if(x>b)
		{
			c=b;
			b=x;
		}
		else if(x>c)
			c=x;
		return ;
	}
	int getv(int v)
	{
		if(v==a)return b+c; 
		if(v==b)return a+c;
		return a+b;
	}
	int qry(int v)
	{
		if(v==a)return b;
		return a;
	}
};
struct solvea{
	int ans,v[N];
	po f[N],mx[N];
	void dfsv(int x,int fa)
	{
		f[x]={0,0,0};mx[x]={0,0,0};
		for(auto y:tr[x])
		{
			if(y==fa)continue;
			dfsv(y,x);
			f[x].ins(v[y]);
			mx[x].ins(max(mx[y].a,v[y]));
		}
		v[x]=min(val[x].fi+f[x].a+f[x].b,val[x].se);
		return ;
	}
	void dfsmx(int x,int fa)
	{
		int V=min(val[x].fi+f[x].a+f[x].b,val[x].se);
		ans=min(ans,max(V,mx[x].a));
		for(auto y:tr[x])
		{
			if(y==fa)continue;
			int K=f[x].getv(v[y]);
			f[y].ins(min(val[x].fi+K,val[x].se)); 
			int Kb=mx[x].qry(max(v[y],mx[y].a));
			mx[y].ins(max(min(val[x].fi+K,val[x].se),Kb));
			dfsmx(y,x);
		}
	}
	int solve(int x,int y)
	{
		ans=inf;
		dfsv(x,y);
		dfsmx(x,y);
		return ans;
	}
}A;
int lsh[N],m,ans[N][N<<1],p[N],tot,vis[N],dis[N];
int v[N],pid,mxd[N];
void dfsdis(int x,int fa)
{
	for(auto y:tr[x])
	{
		if(y==fa||!vis[y])continue;
		vis[x]=2;
		dis[y]=dis[x]+1;
		dfsdis(y,x);
	}
}
void dfsmxd(int x,int fa)
{
	mxd[x]=0;
	for(auto y:tr[x])
	{
		if(y==fa||!vis[y])continue;
		dfsmxd(y,x);
		mxd[x]=max(mxd[x],mxd[y]+1);
	}
}
bool cmp(int x,int y)
{
	return mxd[x]<mxd[y];
}
void dfsv(int x,int fa,int cnt)
{
	sort(tr[x].begin(),tr[x].end(),cmp);
	int Fl=0;
	for(auto y:tr[x])
	{
		if(y==fa||!vis[y])continue;
		if(Fl==0)
		{
			Fl=1;
			dfsv(y,x,cnt+1);
		}
		else
			dfsv(y,x,1);
	}
	if(Fl==0)
		v[++pid]=cnt;
}
void upd(int k)
{
	int V=lsh[k];
//	cout<<"================\n"<<k<<' '<<V<<'\n'; 
	tot=0;
	for(int i=1;i<=n;i++)
	{
		if(f[i]<=V)continue;
		int Fl=0;
		for(auto y:tr[i])
			if(y!=fa[i]&&g[y]<=V)
				Fl=1;
		if(Fl)continue;
//		cout<<i<<' ';
		p[++tot]=i;
	}
//	cout<<'\n';
	if(tot==1)
	{
		for(int i=0;i<=n;i++)ans[i][k]=0;
		return ;
	}
	for(int i=1;i<=tot;i++)vis[p[i]]=1;
	int A=p[1],B=p[2],len=getdis(A,B);
	for(int i=3;i<=tot;i++)
	{
		int la=getdis(p[i],A),lb=getdis(p[i],B);
		if(max(la,lb)<=len)continue;
		if(la>lb)B=p[i];
		else A=p[i];
		len=max(la,lb);
	}
	dis[A]=0;
	dfsdis(A,0);
	pid=0;
	dfsmxd(A,0);
	dfsv(A,0,0);
	sort(v+1,v+1+pid);
	reverse(v+1,v+1+pid);
	int sum=0;
	for(int i=1;i<=pid;i++)
		sum+=2*v[i];
	for(int i=0;i<=n;i++)
	{
		if(i+1<=pid)sum-=v[i+1];
//		cout<<i<<' '<<sum<<'\n';
		ans[i][k]=sum;
	}
	for(int i=1;i<=tot;i++)vis[p[i]]=0;
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	read();int T=read();
	while(T--)
	{
		n=read();Q=read();
		for(int i=1;i<=n;i++)
		{
			val[i].fi=read();
			val[i].se=read();
		}
		for(int i=1;i<n;i++)
		{
			int x=read(),y=read();
			tr[x].push_back(y);
			tr[y].push_back(x);
		}
		dfi=0;
		dfs(1);
		dfsb(1,1);
		f[1]=A.solve(1,0);
		for(int i=2;i<=n;i++)
		{
			f[i]=A.solve(i,fa[i]);
			g[i]=A.solve(fa[i],i);
		}
		m=0;
		lsh[++m]=f[1];
		lsh[++m]=0;
		for(int i=2;i<=n;i++)
		{
			lsh[++m]=f[i];
			lsh[++m]=g[i];
		}
		sort(lsh+1,lsh+1+m);
		m=unique(lsh+1,lsh+1+m)-lsh-1;
		for(int i=1;i<m;i++)
			upd(i);
		for(int i=1;i<=Q;i++)
		{
			int x=read(),y=read();
			int l=1,r=m,lst=m;
			y=min(y,n);
			while(l<=r)
			{
				int mid=(l+r)>>1;
				if(ans[y][mid]<=x)
				{
					r=mid-1;
					lst=mid;
				}
				else
					l=mid+1;
			}
			cout<<lsh[lst]<<' ';
		}
		cout<<'\n';
		for(int i=1;i<=n;i++)
		{
			tr[i].clear();
			dep[i]=fa[i]=son[i]=0;
		}
	}
	return 0;
}
