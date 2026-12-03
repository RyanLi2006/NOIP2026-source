#include<bits/stdc++.h>
using namespace std;
const int N = 200005,M = 2005;
const int inf = 1e9;
int n,q,a[N],b[N],d[N],ff[N],dep[N];
int rt,x[N],maxx[N];
vector<int> e[N];
vector<int> v,g;
bool vis[N];
void pre(int u,int fa,int root){
	int cnt = (u != root); 
	for(int v:e[u])if(v!=fa){
		pre(v,u,root);
		++cnt;
	}
	if(cnt > 3)rt = u;
}
void common(int u,int fa,int up){
	int fir = 0,sec = 0;
	x[u] = min(a[u],b[u]);
	for(int v:e[u])if(v!=fa){
		if(dep[v] < dep[up])continue;
		common(v,u,up);
		if(x[v] > fir)sec = fir,fir = x[v];
		else if(x[v] > sec)sec = x[v];
	}
	x[u] = min(b[u],a[u] + fir + sec);
	maxx[up] = max(maxx[up],x[u]);
}
void find(int u,int fa,int cnt){
	if(cnt == 1)v.push_back(u);
	else g.push_back(u);
	for(int v:e[u])if(v!=fa)
		find(v,u,cnt);
}
void DP(int u,vector<int> now){
	int all = now.size();
	vector<int> pre(all+1,0),suf(all+1,0);
	vector<int> pm(all+1,0),sm(all+1,0);
	int x = 0;
	for(int i=0;i<all;++i){
		int u = now[i];
		x = min(b[u],a[u] + x);
		pre[i] = pm[i] = x;
		if(i)pm[i] = max(pm[i],pm[i-1]);
	}
	x = 0;
	for(int i = all-1;i>=0;--i){
		int u = now[i];
		x = min(b[u],a[u] + x);
		suf[i] = sm[i] = x;
		sm[i] = max(sm[i+1],sm[i]);
	}
	int ans = min(sm[0],pm[all-1]);
	for(int i=0;i<all-1;++i){
		int noww = max(pm[i-1],sm[i+1]);
		int uu = now[i],vv = now[i+1];
		int cur = min(min(b[vv],pre[i] + a[vv] + suf[i+2]),min(b[uu],a[uu] + suf[i+1] + (!i ? 0 : pre[i-1]))); 
		ans = min(ans,max(cur,noww));
	}
	maxx[u] = ans;
}
void dfs(int u,int fa){
	ff[u] = fa;dep[u] = dep[fa] + 1;
	for(int v:e[u])if(v!=fa)
		dfs(v,u);
	rt = 0;
	pre(u,fa,u);
	if(rt > 0)common(rt,0,u);
	else{
		v.clear(),g.clear();
		int cnt = 0;
		for(int x : e[u])if(x!=fa){
			++cnt;find(x,u,cnt);
		}reverse(v.begin(),v.end());v.push_back(u);
		for(int x : g)v.push_back(x);
		DP(u,v);
	}
}
int F[M][M][2],siz[N];
int cur[M][M][2],G[M][M][2];
void cmax(int &x,int y){x = max(x,y);}
void dp(int u,int fa,int lim){
	siz[u] = 1;
	for(int v:e[u])if(v!=fa)
		dp(v,u,lim);
	for(int v:e[u])if(v!=fa){
		for(int x=0;x<min(lim,siz[v]);++x){
			for(int y=0;y<min(lim,siz[v]);++y){
				for(int o1 : {0,1})
					for(int o2 : {0,1}){
						int d = ((o1 + o2) == 2 ? -1 : 0);
						cmax(cur[u][x+y+o2+d][(o1+o2)&1],F[v][y][o2] + G[u][x][o1]);
					}
			}
		} 
		siz[u] += siz[v];
		for(int i=0;i<=siz[u];++i){
			G[u][i][0] = cur[u][i][0];
			G[u][i][1] = cur[u][i][1];
			cur[u][i][0] = cur[u][i][1] = 0;
		}
	}
	for(int i=1;i<=siz[u];++i){
		cmax(G[u][i][0],G[u][i-1][0]);
		cmax(G[u][i][1],G[u][i-1][1]);
	}
	for(int i=0;i<=siz[u];++i){
		cmax(F[u][i][0],max(G[u][i][0],G[u][i][1]));
		cmax(F[u][i][1],1+max(G[u][i][0],G[u][i+1][1]));
	}
}
bool check(int lim,int w,int k){
	int all  = 0;
	memset(F,0,sizeof(F));
	for(int j=1;j<=n;++j){
		vis[j] = 0;
		if(maxx[j] > lim)j = 1,++all;
	}++k;
	dp(1,0,k);
	int res = 0;
	for(int i=1;i<=k;++i)res = max(res,F[1][i][0]);
	return (2 * all - 2 - res  <= w);
} 
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,_;cin >> c >> _;
	while(_--){
		cin >> n >> q;
		for(int i=1;i<=n;++i)
			cin >> a[i] >> b[i];
		for(int i=1;i<n;++i){
			int u,v;cin >> u >> v;
			e[u].push_back(v);
			e[v].push_back(u);
			++d[u];++d[v];
		}
		dfs(1,0);
		for(int i=1;i<=q;++i){
			int w,k;cin >> w >> k;
			int l = 1,r = inf,res = inf;
			while(l <= r){
				int mid = (l + r) >> 1;
				if(check(mid,w,k))res=mid,r = mid-1;
				else l = mid + 1;
			}
			cout << res << "\n";
		}
	}
	return 0; 
} 
