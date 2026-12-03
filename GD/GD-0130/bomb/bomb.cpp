#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define fi first
#define sc second
const int N = 2e5+10,INF = 1e18;
int n,q,a[N],b[N];
vector<int> g[N];

struct edg{
	int u,v;
};
edg e[N];

struct DSU{
	int fa[N];
	
	void init(){
		for(int i=1;i<=n;i++) fa[i] = i;
	}
	int find(int u){
		return u==fa[u]?u:fa[u] = find(fa[u]);
	}
	void merge(int u,int v){
		fa[find(u)] = find(v);
	}
	bool check(int st){
		int f = 0;
		for(int i=1;i<=n;i++){
			if((st>>(i-1))&1){
				if(f==0) f = find(i);
				else if(find(i)!=f) return false;
			}
		}
		return true;
	}
}dsu;

void dfs(int u,int f,int& cnt){
	int son = 0;
	for(auto v:g[u]){
		if(v==f) continue;
		son++;
		dfs(v,u,cnt);
	}
	if(son>1) cnt += son-1;
}
bool check(int rt,int r){
	int cnt = 1;
	dfs(rt,rt,cnt);
	if(cnt<=r+1) return true;
	return false;
}
int dfs2(int u,int f){ //从叶子往上删 
	int mx1=0,mx2=0,mx=0; //mx为全局答案
	for(auto v:g[u]){
		if(v==f) continue;
		int mxv = dfs2(v,u);
		mx = max(mx,mxv);
		if(mxv>mx1) mx2 = mx1,mx1 = mxv;
		else if(mxv>mx2) mx2 = mxv;
	} 
	mx = max(mx,min(a[u]+mx1+mx2,b[u]));
	return mx;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		a[i] = min(a[i],b[i]);
	}
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		e[i] = {u,v};
	}
	int m = n-1;
	while(q--){
		int w,r,ans = INF;
		cin>>w>>r;
		
		//枚举生成树 边集 
		for(int st=1;st<(1<<m);st++){
			int pst = 0; //重建点集
			dsu.init();
			for(int i=1;i<=m;i++){
				if((st>>(i-1))&1){
					dsu.merge(e[i].u,e[i].v);
					pst |= (1<<(e[i].u-1));
					pst |= (1<<(e[i].v-1));
				}
			} 
			if(!dsu.check(pst)) continue;
			if(__builtin_popcount(pst)>w+1) continue;
			//定根检验
			for(int i=1;i<=n;i++) g[i].clear();
			for(int i=1;i<=m;i++){
				if((st>>(i-1))&1){
					g[e[i].u].push_back(e[i].v);
					g[e[i].v].push_back(e[i].u);
				}
			}
			bool flag = false;
			for(int i=1;i<=n;i++)
				if((pst>>(i-1))&1)
					flag = flag || check(i,r);
			if(!flag) continue;
			//构造补图
			for(int i=1;i<=n;i++) g[i].clear();
			for(int i=1;i<=m;i++){
				if(!((pst>>(e[i].u-1))&1 || (pst>>(e[i].v-1))&1)){
					g[e[i].u].push_back(e[i].v);
					g[e[i].v].push_back(e[i].u);
					dsu.merge(e[i].u,e[i].v);
				}
			}
			//枚举连通块 定根检验 
			int pans = 0,mnv[13];
			for(int i=1;i<=n;i++) mnv[i] = INF;
			for(int i=1;i<=n;i++){
				if((pst>>(i-1))&1) continue;
				int bl = dsu.find(i);
				mnv[bl] = min(mnv[bl],dfs2(i,i));
			}
			for(int i=1;i<=n;i++)
				if(mnv[i]!=INF) pans = max(pans,mnv[i]);
			ans = min(pans,ans);
		} 
		//枚举单点 
		for(int i=1;i<=n;i++){
			//构造补图
			dsu.init();
			for(int i=1;i<=n;i++) g[i].clear();
			for(int j=1;j<=m;j++){
				if(e[j].u!=i && e[j].v!=i){
					g[e[j].u].push_back(e[j].v);
					g[e[j].v].push_back(e[j].u);
					dsu.merge(e[j].u,e[j].v);
				}
			} 
			int pans = 0,mnv[13];
			for(int j=1;j<=n;j++) mnv[j] = INF;
			for(int j=1;j<=n;j++){
				if(j==i) continue;
				int bl = dsu.find(j);
				int k = dfs2(j,j);
				mnv[bl] = min(mnv[bl],k);
			}
			for(int j=1;j<=n;j++)
				if(mnv[j]!=INF) pans = max(pans,mnv[j]);
			ans = min(pans,ans);
		}
		cout<<ans<<" ";
	}
	cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
