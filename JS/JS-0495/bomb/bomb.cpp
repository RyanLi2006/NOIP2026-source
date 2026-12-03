#include<bits/stdc++.h>
using namespace std;
#define mp make_pair
#define pb emplace_back
#define inf 0x3f3f3f3f
#define sz(v) (int)((v).size())
#define ALL(v) (v).begin(),(v).end()
#define rALL(v) (v).rbegin(),(v).rend()
#define srt(v) sort(ALL(v))
#define rsrt(v) sort(rALL(v))
#define uni(v) (v).resize(unique(ALL(v))-(v).begin())
#define lb(v,x) (int)(lower_bound(ALL(v),(x))-(v).begin())
#define ub(v,x) (int)(upper_bound(ALL(v),(x))-(v).begin())
using ll=long long;
using i128=__int128_t;
using pii=pair<int,int>;
using db=double;
int n,q;
int a[200200],b[200200];
int ft[200200];
vector<int> G[200200];
int fn[200200],gn[200200];
int f[200200],g[200200];
int dp[200200];
int fall[200200],gall[200200];
int siz[200200];
void dfs1(int u,int fa,int val)
{
	siz[u]=1;
	ft[u]=fa;
	for(auto v:G[u])
		if(v!=fa)
		{
			dfs1(v,u,val);
			siz[u]+=siz[v];
		}
	int mx1=0,mx2=0,mx3=0;
	int mxf1=0,mxf2=0;
	fn[u]=f[u]=fall[u]=0;
	for(auto v:G[u])
		if(v!=fa)
		{
			int tmp=f[v];
			if(tmp>mx1) swap(tmp,mx1);
			if(tmp>mx2) swap(tmp,mx2);
			if(tmp>mx3) swap(tmp,mx3);
			fall[u]=max(fall[u],fall[v]);
			int tmpf=fall[v];
			if(tmpf>mxf1) swap(tmpf,mxf1);
			if(tmpf>mxf2) swap(tmpf,mxf2);
		}
	f[u]=min((ll)b[u],(ll)a[u]+mx1+mx2);
	fall[u]=max(fall[u],f[u]);
	if(fall[u]<val)
	{
		int nd=val;
		if(b[u]>=val) nd=min(nd,val-a[u]-mx1);
		fn[u]=max(fn[u],nd);
	}
	for(auto v:G[u])
		if(v!=fa)
		{
			int all=mxf1+mxf2-max(mxf2,fall[v]);
			int det=min((ll)b[u],(ll)a[u]+mx1+mx2+mx3-max(mx3,f[v]));
			all=max(all,det);
			if(all>=val||det>=fn[v]) continue;
			int hv=min(val,fn[v]);
			if(hv>b[u])
			{
				fn[u]=inf;
				continue;
			}
			fn[u]=max((ll)fn[u],(ll)hv-a[u]-(mx1+mx2-max(mx2,f[v])));
		}
}
inline int check(int val)
{
	dfs1(1,0,val);
	int p=-1;
	for(int i=1;i<=n;i++)
		if(fn[i]<=0)
		{
			if(!~p) p=i;
			else if(siz[i]<siz[p]) p=i;
		}
	if(!~p) return -1;
	int p2=ft[p];
	dfs1(p2,p,val);
	if(fn[p2]<=0) return p;
	return -1;
}
vector<int> pl;
void gt(int u,int fa)
{
	ft[u]=fa;
	pl.pb(u);
	for(auto v:G[u])
		if(v!=fa)
			gt(v,u);
}
void calc(int u,int p,int mx)
{
	pl.clear();
	gt(u,p);
	for(auto x:pl)
	{
		int lv=0,rv=mx;
		while(lv<rv)
		{
			int mid=(lv+rv+1)/2;
			dfs1(x,ft[x],mid);
			if(fn[x]<=0)
				lv=mid;
			else
				rv=mid-1;
		}
		dp[x]=lv;
	}
}
int ban[200200];
int qw[1001000],qr[1001000],qans[1001000];
pii get_farthest(int u,int fa,int d)
{
	pii ans(d,u);
	for(auto v:G[u])
		if(v!=fa&&!ban[v])
			ans=max(ans,get_farthest(v,u,d+1));
	return ans;
}
int ht[200200];
void dfs2(int u,int fa,vector<int> &del)
{
	siz[u]=1;
	ht[u]=0;
	for(auto v:G[u])
		if(v!=fa&&!ban[v])
		{
			dfs2(v,u,del);
			siz[u]+=siz[v];
			if(ht[v]>=ht[u])
			{
				if(ht[u]) del.pb(ht[u]);
				ht[u]=ht[v]+1;
			}
			else
				del.pb(ht[v]+1);
		}
	if(!fa&&ht[u]) del.pb(ht[u]);
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i]>>b[i];
	for(int i=1;i<=n;i++)
		G[i].clear();
	for(int i=1;i<n;i++)
	{
		int u,v;
		cin>>u>>v;
		G[u].push_back(v);
		G[v].push_back(u);
	}
	int lv=0,rv=1e9;
	while(lv<rv)
	{
		int mid=(lv+rv+1)/2;
		if(~check(mid))
			lv=mid;
		else
			rv=mid-1;
	}
	if(!lv)
	{
		while(q--)
		{
			int w,r;
			cin>>w>>r;
			cout<<lv<<' ';
		}
		cout<<'\n';
		return ;
	}
	int p=check(lv);
	int old=lv;
	calc(p,ft[p],lv);
	calc(ft[p],p,lv);
	for(int i=1;i<=q;i++)
		cin>>qw[i]>>qr[i];
	vector<pii> vec;
	for(int i=1;i<=n;i++)
		vec.pb(dp[i],i);
	vec.pb(0,0);
	rsrt(vec);
	for(int i=1;i<=n;i++)
		ban[i]=1;
	for(int i=1;i<=q;i++) qans[i]=lv;
	vector<int> vv;
	vector<int> vs;
	vector<vector<int>> vps;
	for(int i=0;i<n;i++)
	{
		auto [vl,uid]=vec[i];
		ban[uid]=0;
		if(vec[i+1].first!=lv&&(vec[i+1].first!=vl||i+1==n))
		{
			auto [dis,rt]=get_farthest(p,0,0);
			vector<int> del;
			dfs2(rt,0,del);
			rsrt(del);
			vector<int> ps={0};
			for(auto x:del) ps.pb(ps.back()+x);
			vv.pb(vec[i+1].first);
			vs.pb(siz[rt]*2-2);
			vps.pb(ps);
			// for(int id=1;id<=q;id++)
			// 	if(siz[rt]*2-2-ps[min(sz(ps)-1,qr[id]+1)]<=qw[id])
			// 		qans[id]=vec[i+1].first;
		}
	}
	for(int i=1;i<=q;i++)
	{
		int lv=-1,rv=sz(vv)-1;
		while(lv<rv)
		{
			int mid=(lv+rv+1)/2;
			if(vs[mid]-vps[mid][min(sz(vps[mid])-1,qr[i]+1)]<=qw[i])
				lv=mid;
			else
				rv=mid-1;
		}
		if(~lv) qans[i]=vv[lv];
		else qans[i]=old;
	}
	for(int i=1;i<=q;i++)
		cout<<qans[i]<<' ';
	cout<<'\n';
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
		solve();
	return 0;
}