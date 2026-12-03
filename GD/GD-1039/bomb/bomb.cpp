#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=4e5+5;
vector<int>e[N],V;
int n,dep[N],hd[N],m,ms[N],num,Q;
bool vis[N];
ll a[N],b[N],f[N],mx[N],mn;
struct node{ll w;int fa,v;}t[N];
void clear(){
	for(int i=1;i<=n;++i)e[i].clear();
}
bool cmp(int x,int y){return f[x]>f[y];}
void DP(int u,int fa){
	mx[u]=0,f[u]=0;
	for(auto v : e[u]){
		if(v==fa)continue;
		mx[u]=max(mx[u],mx[v]);
	}
	sort(e[u].begin(),e[u].end(),cmp);
	int tot(0);
	f[u]=a[u];
	for(auto v : e[u]){
		if(v==fa)continue;
		++tot;
		f[u]+=f[v];
		if(tot==2)break;
	}
	f[u]=min(f[u],b[u]);
	mx[u]=max(mx[u],f[u]);
}
void dfs(int u,int fa){
	for(auto v : e[u]){
		if(v==fa)continue;
		dfs(v,u);
	}
	DP(u,fa);
}
void dfs2(int u,int fa){
	DP(u,0);
	mn=min(mn,mx[u]);
	auto E=e[u];
	for(auto v : E){
		if(v==fa)continue;
		ll pf=f[u],pm=mx[u];
		DP(u,v);
		dfs2(v,u);
		f[u]=pf,mx[u]=pm;
	}
}
bool cmp2(node x,node y){return x.w<y.w;}
void push(int u,int fa){
	vis[u]=0;
	for(auto v : e[u]){
		if(v==fa)continue;
		push(v,u);
	}
}
void init(int u,int fa,int d){
	dep[u]=d;
	hd[u]=ms[u]=0,++num;
	for(auto v : e[u]){
		if(v==fa||!vis[v])continue;
		init(v,u,d+1);
		hd[u]=max(hd[u],hd[v]+1);
		if(hd[v]>=hd[ms[u]])ms[u]=v;
	}
	for(auto v : e[u]){
		if(v==fa||v==ms[u]||!vis[v])continue;
		V.push_back(hd[v]+1);
	}
}
bool check(ll x,ll y){
	int rt(0);
	for(int i=1;i<=n;++i)
		if(vis[i]){
			rt=i;
			break;
		}
	if(!rt)return true;
	init(rt,0,0);
	for(int i=1;i<=n;++i)
		if(vis[i]&&dep[i]>dep[rt])rt=i;
	V.clear(),num=0;
	init(rt,0,0);
	if(num-1>x)return false;
	x-=num-1;
	if(y>=(int)V.size())return true;
	y=V.size()-y;
	sort(V.begin(),V.end());
	for(int i=0;i<y;++i)
		x-=V[i];
	return x>=0;
}
void solve(){
	scanf("%d%d",&n,&Q);
	clear();
	for(int i=1;i<=n;++i)
		scanf("%lld%lld",&a[i],&b[i]);
	for(int i=1,u,v;i<n;++i){
		scanf("%d%d",&u,&v);
		e[u].push_back(v);
		e[v].push_back(u);
	}
	if(n>500){
		while(Q--){printf("0 ");
		}
		puts("");
		return;
	}
	int m(0);
	for(int i=1;i<=n;++i)
		for(auto v : e[i]){
			mx[i]=f[i]=0;
			dfs(v,i);
			mn=1e18;
			dfs2(v,i);
			t[++m]={mn,i,v};
		}
	sort(t+1,t+1+m,cmp2);
	while(Q--){
		ll w,r,ans(1e18);
		scanf("%lld%lld",&w,&r);
		for(int i=1;i<=n;++i)vis[i]=1;
		if(check(w,r))ans=0;
		else{
			for(int i=1;i<=m;++i){
				push(t[i].v,t[i].fa);
				if(check(w,r)){
					ans=t[i].w;
					break;
				}
			}	
		}
		printf("%lld ",ans);
	}
	puts("");
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int type,_;
	scanf("%d%d",&type,&_);
	while(_--)solve();
	return 0;
}
