#include<bits/stdc++.h>
#define int long long
#define size(s) ((int)s.size())
#define mem(a) memset(a,0,sizeof(a))

using namespace std;

bool ppp;

const int N=2e3+5,inf=1e9;

long long cc,n,q,a[N],b[N],f[N][N],g[N];
vector<int> e[N],w[N];
bool ins[N];
int du[N];

void clean(){
	mem(a),mem(b),mem(f),mem(g),mem(ins),mem(du);
	for(int i=0;i<=n+2;i++) e[i].clear(),w[i].clear();
}

void dfs(int o,int fa){
	ins[o]=1;
	for(auto u:e[o]) if(u!=fa) dfs(u,o);
}

void forans(int o,int fa){
//	cout<<o<<" "<<fa<<"fffff\n";
	int x=0,y=0;
	for(auto u:e[o]) if(u!=fa&&ins[u]){
		forans(u,o);
		if(g[u]>x) y=x,x=g[u];
		else y=max(y,g[u]);
	}
	g[o]=min(b[o],a[o]+x+y);
}

void get(int u,int v){
//	cout<<u<<" "<<v<<"gggg\n";
	mem(ins);
	dfs(v,u);
	f[u][v]=inf;
	for(int i=1;i<=n;i++) if(ins[i]){
		forans(i,0);
		int res=0;
		for(int j=1;j<=n;j++) if(ins[j]) res=max(res,g[j]);
		f[u][v]=min(f[u][v],res);
	}
//	cout<<u<<" "<<v<<"  "<<f[u][v]<<"\n";
}

basic_string<signed> s;
int sum;

void dfs2(int o,int fa,int d){
	if(fa&&f[fa][o]<=d){
		g[o]=-1;
		return;
	}
	sum++;
	ins[o]=1;
	g[o]=0;
	for(auto u:e[o]) if(u!=fa){
		dfs2(u,o,d);
		if(g[u]+1>g[o]) s.push_back(g[o]),g[o]=g[u]+1;
		else if(g[u]+1) s.push_back(g[u]+1);
	}
}

int pp[N],qq[N];
mt19937 rnd(53452342);

int ask(int l,int r,int k){
	if(k>=r-l+1){
		int ps=0;
		for(int i=l;i<=r;i++) ps+=pp[i];
		return ps;
	}
	sort(pp+l,pp+r+1);
	int ps=0;
	for(int i=r;i>=1&&i>=r-k+1;i--) ps+=pp[i];
	return ps;
}

bool pd(int rt,int d,int w,int r){
	sum=0,s.clear();
	r++;
	mem(ins);
	dfs2(rt,0,d);
	s.push_back(g[rt]);
	sort(s.begin(),s.end());
	int ans=2*sum-2,ll=1,rr=0;
	for(auto u:s) pp[++rr]=u;
	int p;
	ans-=(p=ask(ll,rr,r));
	return ans<=w;
}

void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		e[u].push_back(v);
		e[v].push_back(u);
	}
	for(int i=1;i<=n;i++) for(auto j:e[i]) get(i,j);
	while(q--){
		int w,r;
		cin>>w>>r;
		int ans=inf;
		for(int i=1;i<=n;i++) if(pd(i,ans,w,r)){
			int lp=0,rp=ans,mid;
			while(lp<=rp){
				mid=lp+rp>>1;
				if(pd(i,mid,w,r)) ans=mid,rp=mid-1;
				else lp=mid+1;
			}
		}
		cout<<ans;
		if(q) cout<<" ";
	}
	cout<<"\n";
}

bool qqq;

signed main(){
	cerr<<((&ppp)-(&qqq))/1048576.0<<"\n";
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>cc>>t;
	while(t--) solve(),clean();
}
