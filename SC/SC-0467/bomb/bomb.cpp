#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=2e5+5;
int n,q;
int a[N],b[N];
vector<int> e[N],E[N];
int dfn[N],out[N],tot,rnk[N];
int f[N],g[N],c[N],vis[N];
int w,r,fff[N];

void dfs(int x,int fa){
	dfn[x]=++tot;fff[x]=fa;rnk[tot]=x;
	for(int i:e[x]) if(i!=fa){
		dfs(i,x);
	}
	out[x]=tot;
}
void ddfs(int x,int fa){
	vector<int> vc;
	for(int i:E[x]) if(i!=fa){
		ddfs(i,x);
		vc.push_back(c[i]);
	}
	sort(vc.begin(),vc.end(),greater<>());
	c[x]=a[x];
	for(int i=0;i<vc.size();i++){
		if(i==2) break;
		c[x]+=vc[i];
	}
	c[x]=min(c[x],b[x]);
}
int calc(){
	for(int i=1;i<=n;i++) E[i].clear(),c[i]=0;
	for(int i=1;i<=n;i++) if(vis[i]){
		for(int j:e[i]) if(vis[j]) E[i].push_back(j);
	}
	int res=1e18;
	for(int i=1;i<=n;i++) if(vis[i]){
		ddfs(i,0);
		int mx=0;
		for(int j=1;j<=n;j++) mx=max(mx,c[j]);
		res=min(res,mx);
	}
	return res;
}
void dfss(int x,int fa,int k){
	for(int i:e[x]){
		if(i==fa) continue;
		if(i!=fff[x]&&f[i]<=k) continue;
		if(i==fff[x]&&g[x]<=k) continue;
		E[x].push_back(i);
		dfss(i,x,k);
	}
}
int mx[N],cnt;
vector<int> du;
void slv(int x,int fa){
	vector<int> vc;
	for(int i:E[x]){
		if(i==fa) continue;
		cnt++;
		slv(i,x);
		vc.push_back(mx[i]);
	}
	sort(vc.begin(),vc.end(),greater<>());
	if(vc.empty()) return;
	mx[x]=vc[0]+1;
	for(int j=1;j<vc.size();j++) du.push_back(vc[j]+1);
}

bool check(int x){
	for(int i=1;i<=n;i++){
		du.clear();cnt=0;
		for(int j=1;j<=n;j++) E[j].clear(),mx[j]=0;
		dfss(i,0,x);
		slv(i,0);
		sort(du.begin(),du.end(),greater<>());
		cnt*=2;
		for(int i=0;i<min((int)du.size(),r);i++) cnt-=du[i];
		cnt-=mx[i];
		if(cnt<=w) return 1;
	}
	return 0;
}

void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1;i<=n;i++) e[i].clear();
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;
		e[u].push_back(v);
		e[v].push_back(u);
	}
	tot=0;
	dfs(1,0);
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++) vis[j]=0;
		for(int j=dfn[i];j<=out[i];j++) vis[rnk[j]]=1;
		f[i]=calc();
		for(int j=1;j<=n;j++) vis[j]=0;
		for(int j=1;j<dfn[i];j++) vis[rnk[j]]=1;
		for(int j=out[i]+1;j<=n;j++) vis[rnk[j]]=1;
		g[i]=calc();
		if(g[i]>1e12) g[i]=0;
	}
	while(q--){
		cin>>w>>r;
		int ll=-1,rr=1e10;
		while(ll+1<rr){
			int mid=ll+rr>>1;
			if(check(mid)) rr=mid;
			else ll=mid;
		}
		cout<<rr<<' ';
	}
	cout<<endl;
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int _,T;cin>>_>>T;while(T--) solve();
	return 0;
}