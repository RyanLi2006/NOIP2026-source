#include<bits/stdc++.h>
#define INF 0x3f3f3f3f3f3f3f3fll
#define ll long long
#define ls (rt<<1)
#define rs (rt<<1|1)
#define pb push_back
using namespace std;
namespace AAA{
	#define N 2009
	ll a[N],b[N],c[N],f[N][N];
	array<ll,2> h[N];
	vector<int> g[N];
	vector<array<int,2>> Q[N];
	queue<array<int,2>> QQ[N];
	ll ans[N];
	int n,q,fa[N];
	array<ll,3> merge(array<ll,3> x,array<ll,2> y){
		x[0]=max(x[0],y[0]);
		if(y[1]>x[1])x[2]=x[1],x[1]=y[1];
		else if(y[1]>x[2])x[2]=y[1];
		return x;
	}
	array<ll,3> merge(array<ll,3> x,array<ll,3> y){
		x=merge(x,{y[0],y[1]});
		x=merge(x,{y[0],y[2]});
		return x;
	}
	void dp1(int u,int fa){
		array<ll,3> x={0,0,0};
		for(int v:g[u])if(v!=fa){
			dp1(v,u);merge(x,h[v]);
		}
		h[u]={x[0],min(x[1]+x[2]+a[u],b[u])};
		h[u][0]=max(h[u][0],h[u][1]);
	}
	ll dp2(int u,int fa){
		vector<array<ll,3>> hh;
		hh.resize((int)g[u].size()+1);
		hh[g[u].size()]={0,0,0};
		for(int i=(int)g[u].size()-1;~i;--i){
			int v=g[u][i];
			hh[i]=merge(hh[i+1],h[v]);
		}
		ll ans=max(hh[0][0],min(hh[0][1]+hh[0][2]+a[i],b[i]));
		array<ll,3> t={0,0,0};
		for(int i=0;i<g[u].size();i++){
			auto x=merge(hh[i+1],t);
			h[u]={x[0],min(x[1]+x[2]+a[u],b[u])};
			h[u][0]=max(h[u][0],h[u][1]);
			ans=min(ans,dp2(v,u));
		}
		return ans;
	}
	void dfs(int u){
		for(int v:g[u])if(v!=fa[u])fa[v]=u,dfs(v);
	}
	struct BIT{
		int c[N];
		void add(int x,int v){
			for(;x;x-=(x&-x))c[x]+=v;
		}
		int qry(int x){
			int v=0;for(;x<=n;x+=(x&-x))v+=c[x];return v;
		}
	} T1,T3;
	struct SGT{
		int tr[N<<2],tg[N<<2];
		void up(int rt){
			tr[rt]=min(tr[ls],tr[rs]);
		}
		void push(int rt,int v){
			tr[rt]+=v;tg[rt]+=v;
		}
		void down(int rt){
			if(tg[rt])push(ls,tg[rt]),push(rs,tg[rt]),tg[rt]=0;
		}
		void add(int rt,int l,int r,int ul,int ur,int v){
			if(ul>r||ur<l)return;
			else if(ul<=l&&ur>=r)push(rt,v);
			else{
				int mid=l+r>>1;down(rt);
				add(ls,l,mid,ul,ur,v);
				add(rs,mid+1,r,ul,ur,v);
				up(rt);
			}
		}
		void get(int rt,int l,int r,vector<int> &x){
			if(tr[rt]>0)return;
			if(l==r)x.pb(l);
			else{
				int mid=l+r>>1;
				get(ls,l,mid,x);
				get(rs,mid+1,r,x);
			}
		}
	} T2;
	void solve(){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1,x,y;i<n;i++)cin>>x>>y;
		for(int u=1;u<n;u++){
			for(int v:g[u]){
				h[v]={0,0};
				dp1(u,v);
				f[u][v]=dp2(u,v);
			}
		}
		for(int i=1,x,y;i<=q;i++){
			cin>>x>>y;y=min(y,n-1);
			g[y].pb({x,i});
		}
		for(int i=0;i<n;i++)sort(g[i].begin(),g[i].end());
		for(int u=1;u<=n;u++){
			fa[u]=0;dfs(u);
			priority_queue<array<int,2>> pq;
			for(int v:g[u]){
				pq.push({f[v][u],v});
			}
			while(!pq.empty()){
				int u=pq.top()[1];
				
			}
		}
	}
}
int main(){
//	freopen("bomb.in","r",stdin);
//	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int C,T;cin>>C>>T;
	while(T--){
		if(C<=8){
			AAA::solve();
		}
	}return 0;
}
