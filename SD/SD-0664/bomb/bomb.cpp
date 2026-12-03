//when you use vector or deque,
//by OldDriverTree
#include<bits/stdc++.h>
#define range(vec) vec.begin(),vec.end()
#define tup array<int,3>
#define P pair<int,int>
#define int long long
#define mid (l+r>>1)
using namespace std;
const int N=2001,inf=1e18;
vector<int> awa,g[N];
int a[N],b[N],f[N],p[N],d[N],h[N];
int _,T,n,m,r,x,y,cnt,ans,son[N],q[N];
bool st[N]; int cut,res,Res,G[N][N];
mt19937 rnd(233);

int read() {
	int x=0; bool f=true; char c=0;
	while (!isdigit(c) ) f&=(c!='-'),c=getchar();
	while (isdigit(c) ) x=x*10+(c&15),c=getchar();
	return f?x:-x;
}
void dfs1(int u,int fa)
{
	vector<int> t;
	for (int v:g[u]) if (v^fa&&v^cut)
	dfs1(v,u),t.push_back(f[v]);
	if (t.empty() ) f[u]=min(a[u],b[u]);
	else if (t.size()==1) f[u]=min(a[u]+t[0],b[u]);
	else {
		nth_element(t.begin(),t.begin()+1,t.end(),greater<int>() );
		f[u]=min(a[u]+t[0]+t[1],b[u]);
	}
	res=max(res,f[u]);
}
void dfs2(int u,int fa) {
	res=0,dfs1(u,0),Res=min(Res,res);
	for (int v:g[u]) if (v^fa) dfs2(v,u);
}
void dfs3(int u,int fa) {
	for (int v:g[u]) if (v^fa)
	h[v]=G[v][u],dfs3(v,u);
}
void dfs4(int u,int fa)
{
	son[u]=0,d[u]=0;
	for (int v:g[u]) if (v^fa) {
		dfs4(v,u); if (!st[v]) continue; st[u]=1;
		if (d[v]>=d[son[u] ]) son[u]=v,d[u]=d[v]+1;
	}
	for (int v:g[u]) if (v^fa&&v^son[u]&&st[v])
	awa.push_back(d[v]+1); if (st[u]) cnt++;
	//if (r==1) printf("%lld %d\n",u,st[u]);
}
bool check(int mi) {
	for (int i=1;i<=n;i++) if (h[i]>mi) st[i]=true; else st[i]=false;
	cnt=0,awa.clear(),dfs4(r,0); if (st[r]) awa.push_back(d[r]);
	if (awa.size()<=y+1) return cnt-1<=x;
	cnt=2*(cnt-1);
	nth_element(awa.begin(),awa.begin()+y,awa.end(),greater<int>() );
	for (int i=0;i<=y;i++) cnt-=awa[i];
	return cnt<=x;
}
main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	_=read(),T=read();
	while (T--)
	{
		n=read(),m=read();
		for (int i=1;i<=n;i++) a[i]=read(),b[i]=read();
		for (int i=1;i<n;i++) {
			int x=read(),y=read();
			g[x].push_back(y),g[y].push_back(x);
		}
		for (int x=1;x<=n;x++)
			for (int i=0;i<g[x].size();i++) {
				Res=inf,cut=g[x][i],dfs2(x,cut);
				G[x][cut]=Res;
			}
		while (m--)
		{
			x=read(),y=read(),ans=1e9;
			//if (x!=3||y!=1) continue;
			for (int i=1;i<=n;i++) q[i]=i;
			shuffle(q+1,q+n+1,rnd);
			for (int i=1;i<=n;i++) {
				r=q[i];
				h[r]=inf,dfs3(r,0);
				if (!check(ans-1) ) continue;
				//for (int i=1;i<=n;i++) printf("%lld ",h[p[i] ]); putchar('\n');
				//for (int i=1;i<=n;i++) printf("%lld ",p[i]); putchar('\n');
				int l=0,r=ans; while (l<=r) check(mid)?r=mid-1:l=mid+1;
				ans=l;
			}
			printf("%lld ",ans);
		}
		putchar('\n');
		for (int i=1;i<=n;i++) g[i].clear();
	}
	return 0;
}
//12:52 20pts
