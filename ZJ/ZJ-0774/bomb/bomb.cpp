#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=2e5+5;
int cid,T,n,q;
ll a[N],b[N];
namespace sub1{
int eu[15],ev[15];
vector<int> g[15];
int dp[15][15],sz[15],tmp[15];
void dfs(int x,int fa){
	for(int i=0;i<=n;i++) dp[x][i]=0;
	int son=0;
	for(int y:g[x]) son+=y!=fa;
	sz[x]=!son;
	for(int y:g[x]){
		if(y==fa) continue;
		dfs(y,x);
		for(int i=0;i<=sz[x]+sz[y];i++) tmp[i]=0;
		for(int i=0;i<=sz[x];i++){
			for(int j=0;j<=sz[y];j++) tmp[i+j]=max(tmp[i+j],dp[x][i]+dp[y][j]+(j>0));
		}
		for(int i=0;i<=sz[x]+sz[y];i++) dp[x][i]=tmp[i];
		sz[x]+=sz[y];
	}
}
int vis[15];
ll dp2[15];
ll dfs3(int x,int fa){
	ll ret=0,mx=0,mx2=0;
	for(int y:g[x]){
		if(y==fa) continue;
		ret=max(ret,dfs3(y,x));
		if(dp2[y]>mx) mx2=mx,mx=dp2[y];
		else mx2=max(mx2,dp2[y]);
	}
	return ret=max(ret,dp2[x]=min(b[x],a[x]+mx+mx2));
}
ll dfs2(int x,int fa){
	vis[x]=1;
	ll ret=1e18;
	for(int y:g[x]){
		if(y==fa) continue;
		ret=min(ret,dfs2(y,x));
	}
	ret=min(ret,dfs3(x,-1));
	return ret;
}
int fa[15];
int find(int x){
	return x==fa[x]?x:fa[x]=find(fa[x]);
}
void solve2(int w,int r){
	r++;
	ll ans=1e18;
	for(int i=0;i<1<<n;i++){
		for(int j=0;j<n;j++) g[j].clear(),fa[j]=j;
		for(int j=1;j<n;j++){
			if((i>>eu[j]&1)&&(i>>ev[j]&1)){
				g[eu[j]].push_back(ev[j]);
				g[ev[j]].push_back(eu[j]);
				fa[find(eu[j])]=ev[j];
			}
		}
		int cnt=0;
		for(int j=0;j<n;j++){
			if(i>>j&1) cnt+=fa[j]==j;
		}
		if(cnt>1) continue;
		int m=__builtin_popcount(i)-1;
		bool ok=false;
		for(int j=0;j<n;j++){
			if(!(i>>j&1)) continue;
			dfs(j,-1);
			if(w+dp[j][min(r,sz[j])]>=m*2){
				ok=true;
				break;
			}
		}
		if(i&&!ok) continue;
		for(int j=0;j<n;j++) g[j].clear();
		for(int j=1;j<n;j++){
			if(!(i>>eu[j]&1)&&!(i>>ev[j]&1)){
				g[eu[j]].push_back(ev[j]);
				g[ev[j]].push_back(eu[j]);
			}
		}
		for(int j=0;j<n;j++) vis[j]=0;
		ll res=0;
		for(int j=0;j<n;j++){
			if(i>>j&1) continue;
			if(vis[j]) continue;
			res=max(res,dfs2(j,-1));
		}
		ans=min(ans,res);
	}
	cout<<ans<<' ';
}
void solve(){
	while(T--){
		cin>>n>>q;
		for(int i=0;i<n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++) cin>>eu[i]>>ev[i],eu[i]--,ev[i]--;
		while(q--){
			int w,r;
			cin>>w>>r;
			solve2(w,r);
		}
		cout<<'\n';
	}
}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>cid>>T;
	if(cid<=2) sub1::solve();
	return 0;
}