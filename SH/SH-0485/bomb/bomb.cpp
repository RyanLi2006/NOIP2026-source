#include<bits/stdc++.h>
using namespace std;
#define int long long
#define vi vector<int>
#define pb push_back
#define N 510
#define inf ((long long)(1e9)+10)
int t,n,a[N],b[N],u,v,q,w,r,cl[N],tt[N],fa[N],vis[N],dp[N][N],pre[N],sz[N];
multiset<int> can[N];
vi g[N];
inline void dfs(int x,int fr,int lim){
	cl[x]=tt[x]=0;
	fa[x]=fr;
	for(auto v:g[x]){
		if(v!=fr){
			dfs(v,x,lim);
		}
	}
	multiset<int> s;
	for(auto v:g[x]){
		s.insert(b[v]);
	}
	can[x].clear();
	cl[x]=1;
	tt[x]=0;
	int tot=0;
	for(auto v:g[x]){
		s.erase(s.find(b[v]));
		int f1=0,f2=0;
		if(s.size()){
			f1=(*s.rbegin());
			s.erase(s.find(f1));
		}
		if(s.size()){
			f2=(*s.rbegin());
			s.erase(s.find(f2));
		}
		if(f1!=0) s.insert(f1);
		if(f2!=0) s.insert(f2);
		if(min(a[x]+f1+f2,b[x])<=lim){
			can[x].insert(v);
		}
		else{
			cl[x]=0;
		}
		s.insert(b[v]);
	}
	for(auto v:g[x]){
		if(v==fr){
			continue;
		}
		cl[x]&=cl[v];
		tt[x]&=tt[v];
		if(cl[v]==0){
			tot++;
			if(s.find(v)==s.end()){
				tot+=10;
			}
		}
	}
	tt[x]&=(tot<=1);
	tt[x]|=cl[x];
	return ;
}
inline void ss(int x){
	sz[x]=0;
	for(auto v:g[x]){
		if(v!=fa[x]){
			ss(v);
			sz[x]+=sz[v];
		}
	}
	memset(dp[x],0x3f3f3f,sizeof(dp[x]));
	dp[x][0]=0;
	for(auto v:g[x]){
		if(v==fa[x]||vis[v]){
			continue;
		}
		for(int i=0;i<=r;i++){
			pre[i]=dp[x][i];
			dp[x][i]=dp[x][i]+sz[v];
		}
		for(int i=r;i>=0;i--){
			for(int j=1;j<=i;j++){
				dp[x][i]=min(dp[x][i],pre[i-j]+dp[v][j]);
			}
		}
	}
	return ;
}
inline int check(int rt,int lim){
	dfs(rt,0,lim);
	for(int i=1;i<=n;i++){
		vis[i]=tt[i];
	}
	if(vis[rt]){
		return 1;
	}
	ss(rt);
	return (dp[rt][r]+sz[rt]-1<=w);
}
inline int chk(int lim){
	for(int i=1;i<=n;i++){
		if(check(i,lim)){
			return 1;
		}
	}
	return 0;
}
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		g[i].clear();
	}
	for(int i=1;i<=n-1;i++){
		cin>>u>>v;
		g[u].pb(v);
		g[v].pb(u);
	}
	while(q--){
		cin>>w>>r;
		int l=0,r=inf;
		while(l<=r){
			int mid=(l+r)/2;
			if(chk(mid)){
				r=mid-1;
			}
			else{
				l=mid+1;
			}
		}
		cout<<l<<' ';
	}
	cout<<'\n';
	return ;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	cin>>t>>t;
	while(t--){
		solve();
	}
	return 0;
}