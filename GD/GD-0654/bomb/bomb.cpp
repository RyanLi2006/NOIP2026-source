#include<bits/stdc++.h>
using namespace std;
const int N=4e5+5,Q=1e6+5;
int ce;
int n,q,ans,a[N],b[N],c[N],C[N];
bool vis[N];
vector<int>g[N];
struct QU{
	int w,r;
}qr[Q];
void cal(){
	memcpy(c,C,sizeof(c));
	int now=0;
	for(int u=1;u<=n;u++){
		int cnt=0,mx=0,mmx=0;
		if(vis[u])	continue;
		for(int v:g[u]){
			if(vis[v]){
				cnt++;
				if(C[v]>mx)	mmx=mx,mx=C[v];
				else if(C[v]>mmx)	mmx=C[v];
			}
		}
		if(cnt>=2){
			C[u]=min(b[u],a[u]+mmx+mx);
		}
		else if(cnt==1)	C[u]=min(b[u],a[u]+mx);
		else	C[u]=min(a[u],b[u]);
	}
	for(int u=1;u<=n;u++)	now=max(C[u],now);
	ans=min(ans,now);
}
void dfs(int u,int w,int r){
	if(!w&&!r){
		c[u]=a[u];
		return cal(),void();
	}
	if(w>0){
		for(int v:g[u]){
			int w=0;
			if(!vis[v]){
				vis[v]=1;w=1;
				c[v]=a[v];
			}
			dfs(v,w-1,r);
			if(w)	vis[v]=0;
		}		
	}
	if(r>0){
		for(int i=1;i<=n;i++){
			if(vis[i])	dfs(i,w,r-1);
		}		
	}

}
void sub1(){
	for(int i=1;i<=q;i++){
		ans=2e9;
		memset(c,0,sizeof(c));
		memset(C,0,sizeof(C));
		memset(vis,0,sizeof(vis));
		for(int u=1;u<=n;u++){
			dfs(u,qr[i].w,qr[i].r);
		}
		cout<<ans<<" ";
	}
	cout<<"\n";
}
void init(){
	for(int i=1;i<=n;i++)	g[i].clear();
}
void solve(){
	cin>>n>>q;
	init();
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	for(int i=1;i<=n;i++)	cin>>a[i]>>b[i];
	for(int i=1;i<=q;i++)	cin>>qr[i].w>>qr[i].r;
	if(ce==1||ce==2)	return sub1(),void();
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int T;cin>>ce>>T;
	while(T--)	solve();
	return 0;
}
