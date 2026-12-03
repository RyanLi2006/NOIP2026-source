#include <bits/stdc++.h>
using namespace std;
#define fin(x) freopen(x,"r",stdin)
#define fout(x) freopen(x,"w",stdout)
#define pre(i,n) for(int i = n;i;--i)
#define rep(i,n) for(int i = 1;i <= n;++i)
#define rpt(i,a,n) for(int i = a;i <= n;++i)
#define int long long
#define swap(x,y) (x ^= y ^= x ^= y)
constexpr int N = 2e5 + 5,inf = 1e18;
int c,T,n,q;
namespace baoli{
	int a[N],b[N],p[N],u,v,w,r,res;//walk & jump
	vector <int> g[N];
	priority_queue <int> Q;
	int dep[N],f[N];
	void dfs1(int u,int fa){
		dep[u] = dep[fa] + 1,f[u] = fa;
		for(auto v : g[u]) if(v ^ fa) dfs1(v,u);
	}
	inline int lca(int x,int y){
		if(dep[x] < dep[y]) swap(x,y);
		while(dep[x] > dep[y]) x = f[x];
		while(x ^ y) x = f[x],y = f[y];
		return x;
	}
	inline int getdis(int x,int y){
		return dep[x] + dep[y] - 2 * dep[lca(x,y)];
	}
	bool vis[N];
	typedef pair <int,int> pii;
	pii get(int u,int lst){
		if(vis[u]) return {0,u};
		pii res = {inf,0};
		for(auto v : g[u]) if(v ^ lst){
			pii tmp = get(v,u); ++tmp.first;
			res = min(res,tmp);
		}
		return res;
	}
	int val[N];
	inline bool cmp(int x,int y){
		return val[x] > val[y];
	}
	inline int cal(int w,int r){
		int u = 2;
		while(Q.size()) Q.pop();
		vis[p[1]] = true;
		rep(i,n) val[i] = 0;
		while(u <= n){
			int nearest = get(p[u],0).second;
			if(r){
				--r,w -= getdis(p[u],nearest);
				Q.push(-getdis(p[u-1],nearest));
				if(w < 0) break;
			}
			else {
				int d = getdis(p[u-1],nearest);
				if(d > -Q.top()) Q.push(-d),d = -Q.top();
				w -= d + getdis(p[u],nearest);
				if(w < 0) break;
			}
			vis[p[u]] = true;
			++u;
		}
		//u没有解决
		int res = 0;
		rpt(i,u,n){
			int x = p[i],deg = 0;
			for(auto j : g[x]) deg += !vis[j];
			if(deg > 1) return inf;
			vis[x] = true;
			vector <int> tmp;
			for(auto j : g[x]) if(vis[j]) tmp.emplace_back(j);
			sort(tmp.begin(),tmp.end(),cmp);
			if(!tmp.size()) val[x] = min(a[x],b[x]);
			else if(tmp.size() == 1) val[x] = min(a[x] + tmp[0],b[x]);
			else val[x] = min(a[x] + tmp[0] + tmp[1],b[x]);
			res = max(res,val[x]);
		}
		return res;
	}
	inline void sol(){
		cin>>w>>r;
		rep(i,n) p[i] = i;
		res = inf;
		dfs1(1,0);
		do res = min(res,cal(w,r)); while(next_permutation(p + 1,p + n + 1));
		cout<<res<<' ';
	}
	inline void Main(){
		cin>>n>>q;
		rep(i,n) cin>>a[i]>>b[i];
		rep(i,n) g[i].clear();
		rep(i,n - 1) cin>>u>>v,g[u].emplace_back(v),g[v].emplace_back(u);
		while(q--) sol();
		cout<<'\n';
	}
}
signed main(){
	fin("bomb.in"),fout("bomb.out");
	// fin("bomb1.in");
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) baoli::Main();
	cerr<<clock() * 1.0 / CLOCKS_PER_SEC;
	return 0;
}