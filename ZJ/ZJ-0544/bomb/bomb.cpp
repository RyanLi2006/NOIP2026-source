#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=4e5+5;
struct node{
	int a,b,id;
	bool operator <(const node w)const{
		int wa=w.a,wb=w.b;
		return min(a,b)<min(wa,wb);
	}
}bb[N];
struct nod{
	int a,b,id;
	bool operator <(const nod w)const{
		int wa=w.a,wb=w.b;
		return min(a,b)>min(wa,wb);
	}
};
int n,Q,tot;
int vis[N];
vector<int>g[N];
int f[N],top[N],dep[N],sz[N],son[N];
int dfn[N];
void dfs1(int u,int fa){
	f[u]=fa,sz[u]=1,dep[u]=dep[fa]+1;
	for(int v:g[u]){
		if(v==f[u])continue;
		dfs1(v,u);
		sz[u]+=sz[v];
		if(sz[son[u]]<sz[v])son[u]=v;
	}
}
void dfs2(int u,int t){
	top[u]=t,dfn[u]=++tot;
	if(son[u])dfs2(son[u],t);
	for(int v:g[u]){
		if(v==f[u])continue;
		if(v==son[u])continue;
		dfs2(v,v);
	}
}
int lca(int u,int v){
	int len=0;
	while(top[u]!=top[v]){
		if(dep[top[u]]<dep[top[v]])swap(u,v);
		len+=dfn[u]-dfn[top[u]]+1;
		u=f[top[u]];
	}
	if(dep[u]<dep[v])swap(u,v);
	len+=dfn[u]-dfn[v];
	u=v;
	return len;
}
int tr[N<<2],tg[N<<2];
void down(int u,int l,int r){
	if(tg[u]==-1)return;
	int mid=(l+r)>>1;
	tr[u<<1]=tg[u]*(mid-l+1);
	tr[u<<1|1]=tg[u]*(r-mid);
	tg[u<<1]=tg[u];
	tg[u<<1|1]=tg[u];
	tg[u]=-1;
}
void update(int u,int l,int r,int a,int b,int c){
	if(a<=l&&r<=b){
		tr[u]=(r-l+1)*c;
		tg[u]=c;
	}
	down(u,l,r);
	int mid=(l+r)>>1;
	if(a<=mid)update(u<<1,l,mid,a,b,c);
	if(mid<b)update(u<<1|1,mid+1,r,a,b,c);
	tr[u]=tr[u<<1]+tr[u<<1|1];
}
int query(int u,int l,int r,int pos){
	if(l==r)return tr[u];
	down(u,l,r);
	int mid=(l+r)>>1;
	if(pos<=mid)return query(u<<1,l,mid,pos);
	else return query(u<<1|1,mid+1,r,pos);
}
void move(int u,int v){
	while(top[u]!=top[v]){
		if(dep[top[u]]<dep[top[v]])swap(u,v);
		update(1,1,n,dfn[top[u]],dfn[u],1);
		update(1,1,n,dfn[f[top[u]]],dfn[f[top[u]]],1);
		u=f[top[u]];
	}
	if(dep[u]<dep[v])swap(u,v);
	update(1,1,n,dfn[v],dfn[u],1);
	u=v;
}
priority_queue<node>q;
priority_queue<nod>q2;
void solve(int w,int s){
	for(int i=1;i<=n;++i){
		q.push(bb[i]);
	}
	int l_id=-1;
	while(q.size()){
		int u=q.top().id;q.pop();
		if(l_id==-1){
			update(1,1,n,dfn[u],dfn[u],1);
			l_id=u;
		}
		else{
			if(lca(l_id,u)>w)continue;
			move(l_id,u);
			w-=lca(l_id,u);
		}
	}
	for(int i=1;i<=n;++i){
		q2.push({bb[i].a,bb[i].b,i});
	}
	int ans=0;
	while(q2.size()){
		int u=q2.top().id;
		int a=min(q2.top().a,q2.top().b);
		q2.pop();
		if(query(1,1,n,dfn[u]))continue;
		update(1,1,n,dfn[u],dfn[u],1);
		ans+=a;
		for(int v:g[u]){
			q2.push({bb[v].a+a,bb[v].b,v});
		}
	}
	cout<<ans<<"\n";
	return;
}

signed main(){
	freopen("bomb1.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T,c;
	cin>>c>>T;
	while(T--){
		tot=0;
		cin>>n>>Q;
		for(int i=1;i<=n;++i){
			int a,b;
			cin>>a>>b;
			bb[i]={a,b,i};
		}
		for(int i=1;i<n;++i){
			int u,v;cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		dfs1(1,0);
		dfs2(1,1);
		for(int i=1;i<=Q;++i){
			int w,r;cin>>w>>r;
			solve(w,r);
		}
		for(int i=1;i<=n;++i){
			g[i].clear();
			vis[i]=0;
			son[i]=0;
			top[i]=0;
			sz[i]=0;
			dep[i]=0;
		}
		update(1,1,n,1,n,0);
	}
	return 0;
}
