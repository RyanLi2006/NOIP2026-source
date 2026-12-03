#include <bits/stdc++.h>
using namespace std;
#define int long long 

#define fi first
#define se second
#define vi vector<int>
#define pb push_back
#define pii pair<int,int>
#define mkp make_pair
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,r,l) for(int i=(r);i>=(l);--i)
#define vsz(x) (int)x.size()
#define vall(x) x.begin(),x.end()
#define ll long long
#define ull unsigned long long

bool MemoryST;

const int N=2e5+10;
const int M=2010;

vi e[N];
pii P[N];
int U[N],V[N];

int cnt,vs[N],vl[N],id[N];

int n,f[N],g[N],a[N],b[N],sn[N],F[N],G[N]; 

int nd[M][M];

int ans;

void it() {
	cnt=0;
	rep(i,1,n) e[i].clear(),vs[i]=0;
}

void dfs1(int u, int fa) {
	f[u]=g[u]=min(a[u],b[u]);
	int mx1=0,mx2=0;
	for(auto v:e[u]) if(v!=fa) {
		dfs1(v,u);
		g[u]=max(g[u],g[v]);
		if(f[mx1]<f[v]) mx2=mx1,mx1=v;
		else if(f[mx2]<f[v]) mx2=v;
	}
	f[u]+=f[mx1]+f[mx2]; f[u]=min(f[u],b[u]);
	g[u]=max(g[u],f[u]);
}

void dfs2(int u, int fa) {
	int mx1=u,mx2=0,mx=u;
	for(auto v:e[u]) if(v!=fa) {
		if(g[v]>g[mx]) mx=v;
		if(f[mx1]<f[v]) mx2=mx1,mx1=v;
		else if(f[mx2]<f[v]) mx2=v;
	}
	
//	cout<<u<<" "<<f[u]<<" "<<g[u]<<"\n";
	
	int vl=min(b[u],a[u]+f[mx1]+f[mx2]); vl=max(vl,g[mx]);
	ans=min(ans,vl);
	
	for(auto v:e[u]) if(v!=fa) {
		if(v==mx1) {
			int vl=(mx2==u?0:f[u]);
			for(auto w:e[u]) if(w!=fa&&w!=v&&w!=mx2) vl=max(vl,f[w]);
			F[v]=min(b[u],a[u]+f[mx2]+vl);
		} else if(v==mx2) {
			int vl=(mx1==u?0:f[u]);
			for(auto w:e[u]) if(w!=fa&&w!=v&&w!=mx1) vl=max(vl,f[w]);
			F[v]=min(b[u],a[u]+f[mx1]+vl);
		} else {
			F[v]=min(b[u],a[u]+f[mx1]+f[mx2]);
		}
		G[v]=F[v];
		if(v==mx) {
			G[v]=max(G[v],g[u]);
			for(auto w:e[u]) if(w!=fa&&w!=v) G[v]=max(G[v],g[w]);
		} else
			G[v]=max(G[v],g[mx]);
	}
	for(auto v:e[u]) if(v!=fa) {
		f[v]=F[v]; g[v]=G[v];
		dfs2(v,u);
	}
}

int sol(int u, int fa) {
	f[fa]=g[fa]=0;
	dfs1(u,fa);
	ans=g[u];
	f[u]=g[u]=0;
	dfs2(u,fa);
	return ans;
}

void sol1() {
	int m=2*(n-1);
	rep(i,1,m) id[i]=i;
	sort(id+1,id+m+1,[&](int x, int y) {
		return vl[x]<vl[y];
	}) ;
	rep(i,1,n) vs[i]=0; 
	rep(i,1,m) {
		int j=id[i],u=U[j];
		if(!vs[u])
			P[++cnt]=mkp(u,vl[j]); vs[u]=1;
	}
//	rep(i,1,cnt)
//		cout<<P[i].fi<<" "<<P[i].se<<"\n"; 
}

void dfs(int u, int fa) {
	sn[u]=u; f[u]=0; 
	for(auto v:e[u]) if(v!=fa&&vs[v]) {
		dfs(v,u);
		if(sn[u]==u||f[sn[u]]<f[sn[v]]) sn[u]=sn[v]; 
	}
	++f[sn[u]];
//	cout<<u<<" "<<sn[u]<<" "<<f[u]<<"\n";
}

void sol2() {
	rep(i,1,n) vs[i]=f[i]=0;
	P[n+1]=mkp(0,0);
	per(i,n,1) {
//		cout<<"open :: "<<P[i].fi<<"\n";
		vs[P[i].fi]=1;
		dfs(P[i].fi,0);
		int rt=sn[P[i].fi];
		dfs(rt,0);
		rep(j,1,n) id[j]=j;
		sort(id+1,id+n+1,[&](int x, int y) {
			return f[x]>f[y];
		});
		int s=2*(n-i)+1;
//		rep(i,1,n) cout<<f[i]<<" ";cout<<"\n";
		rep(j,0,n-1)
			s-=f[id[j+1]],nd[i][j]=s;
//			cout<<i<<" "<<j<<" "<<s<<"\n";
	}
//	rep(i,1,n)
//		cout<<P[i].fi<<" "<<P[i].se<<"\n";
}

void Mainsolve() {
	int q;
	cin>>n>>q;
	rep(i,1,n) cin>>a[i]>>b[i];
	rep(i,1,n-1) {
		cin>>U[i]>>V[i];
		e[U[i]].pb(V[i]);
		e[V[i]].pb(U[i]);
	}
	rep(i,1,n-1)
		vl[i]=sol(U[i],V[i]),
		vl[i+n-1]=sol(V[i],U[i]),U[i+n-1]=V[i];
	sol1();
	sol2();
	while(q--) {
		int w,r;cin>>w>>r;
		r=min(r,n-1);
		int L=1,R=n+1;
		while(L<R) {
			int mid=(L+R)>>1;
			if(nd[mid][r]<=w) R=mid;
			else L=mid+1;
		}
		cout<<P[L-1].se;
		if(q)
			cout<<" ";
	}
	cout<<"\n";
	it();
}

bool MemoryED;
signed main() {
//	system("C:\\Windows\\System32\\fc.exe bomb5.ans bomb.out"); exit(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

	cerr<<fixed<<setprecision(6)<<(&MemoryST-&MemoryED)/1024.0/1024.0<<"MB\n";

	int T=1; cin>>T>>T; 
	while(T--) Mainsolve();

	cerr<<"\n"<<1e3*clock()/CLOCKS_PER_SEC<<"ms\n";
	return 0;
} 
