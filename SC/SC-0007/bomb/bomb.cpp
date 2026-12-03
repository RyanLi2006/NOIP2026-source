#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5;
int n,q,A[N],B[N],head[N],cnt=1,G[N];
bool vis[N];
struct edge
{
	int v,nxt;
}a[N<<1];
void add(int u,int v)
{
	a[++cnt].v=v;
	a[cnt].nxt=head[u];
	head[u]=cnt;
}
int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
void dfs(int u,int fa)
{
	vis[u]=1;
	for(int i=head[u];i!=0;i=a[i].nxt)
	{
		int v=a[i].v;
		if(v==fa) continue;
		dfs(v,u);
	}
}
#define a2 array<int,2>
a2 F[N];
int col[N],now;
a2 f(int id)
{
	if(col[id]==now) return F[id];
	col[id]=now;
	int u=a[id].v,fa=a[id^1].v;
	
	int mx=0,res=0,sc=0;
	for(int i=head[u];i!=0;i=a[i].nxt)
	{
		int v=a[i].v;
		if(v==fa||!vis[v]) continue;
		a2 a=f(i);
		res=max(res,a[1]);
		if(a[0]>mx) sc=mx,mx=a[0];
		else sc=max(sc,a[0]);
	}
	return F[id]={min(A[u]+mx+sc,B[u]),res};
}

void calc(int id)
{
	now++;
	int u=a[id].v,v=a[id^1].v;
	dfs(u,v);
	
	int mn=1e9;
	for(int u=1;u<=n;u++)
	{
		if(!vis[u]) continue;
		int mx=0,sc=0,res=0;
		for(int i=head[u];i!=0;i=a[i].nxt)
		{
			int v=a[i].v;
			if(!vis[v]) continue;
			a2 a=f(i);
			res=max(res,a[1]);
			if(a[0]>mx) sc=mx,mx=a[0];
			else sc=max(sc,a[0]);
		}	
		mn=min(mn,max(min(A[u]+mx+sc,B[u]),res));	
	}
	
	for(int i=1;i<=n;i++) vis[i]=0;
	G[id]=mn;
}
bool b[N];
int dis[N];
int bfs(int s)
{
	for(int i=1;i<=n;i++) dis[i]=0;
	dis[s]=1;
	queue<int> q;
	q.push(s);
	int res=0;
	while(!q.empty())
	{
		int u=q.front();
		q.pop();
		res=u;
		for(int i=head[u];i!=0;i=a[i].nxt)
		{
			int v=a[i].v;
			if(b[v]||dis[v]) continue;
			dis[v]=1;
			q.push(v);
		}
	}
	return res;
}
int l[N],son[N];
void dfs2(int u,int fa)
{
	son[u]=0;
	l[u]=1;
	for(int i=head[u];i!=0;i=a[i].nxt)
	{
		int v=a[i].v;
		if(v==fa||b[v]) continue;
		dfs2(v,u);
		if(l[v]+1>l[u]) son[u]=v;
		l[u]=max(l[u],l[v]+1);
	}
}
int all[N];
void dfs3(int u,int fa,int t)
{
	if(u==t) all[l[u]]++;
	if(!son[u]) return;
	dfs3(son[u],u,t);
	for(int i=head[u];i!=0;i=a[i].nxt)
	{
		int v=a[i].v;
		if(v==fa||b[v]||v==son[u]) continue;
		dfs3(v,u,v);
	}
}
int calc2(int rt,int y)
{
	dfs2(rt,0);	
	dfs3(rt,0,rt);
	
	y++;
	int res=2*(n-1)+1;
	for(int i=n;i>=0;i--)
	{
		int w=min(y,all[i]);
		res-=w*i;
		y-=w;
		all[i]=0;
	}
	return res;
}
bool check(int w,int y,int mid)
{
	for(int i=1;i<=n;i++) b[i]=0;
	for(int i=2;i<=cnt;i++) if(G[i]<=mid) b[a[i].v]=1;
	
	int rt=0,num=0;
	for(int i=1;i<=n;i++) if(!b[i]) rt=i,num++;
	if(num<=1) return true;
	
	int s=bfs(rt);
	int t=bfs(s);
	
	return calc2(s,y)<=w||calc2(t,y)<=w;
}
void solve()
{
	n=read(),q=read();
	for(int i=1;i<=n;i++) A[i]=read(),B[i]=read();
	for(int i=1;i<n;i++)
	{
		int u=read(),v=read();
		add(u,v);
		add(v,u);
	}
	for(int i=2;i<=cnt;i++) calc(i);
	while(q--)
	{
		int w=read(),y=read();
		int l=0,r=1e9,ans=1e9;
//		cout<<check(w,y,0)<<endl;
		while(l<=r)
		{
			int mid=(l+r)>>1;
			if(check(w,y,mid)) ans=mid,r=mid-1;
			else l=mid+1;
		}
		printf("%d\n",ans);
	}
}
void clear()
{
	for(int i=1;i<=n;i++) head[i]=0;
	cnt=1,now=0;
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C=read(),T=read();
	while(T--) solve(),clear();
	return 0;
}
