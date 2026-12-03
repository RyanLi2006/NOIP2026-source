#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define fi first
#define se second
#define debug(...) fprintf(stderr,__VA_ARGS__)
using namespace std;
const int inf=0x3f3f3f3f;
const ll INF=0x3f3f3f3f3f3f3f3f;
int n,q,fa[15];
ll w[15],a[15],b[15];
map<tuple<int,int,int,int>,ll> mp;
map<pair<int,int>,ll> cw;
vector<int> v[15];
void dfs0(int x,int fa){
	::fa[x]=fa;
	for(int y:v[x]) if(y!=fa) dfs0(y,x);
}
void dfs(int x,int fa){
	vector<int> ve;
	for(int y:v[x]) if(y!=fa) dfs(y,x),ve.pb(w[y]);
	sort(ve.begin(),ve.end(),greater<int>());
	if(ve.size()==0) w[x]=min(a[x],b[x]);
	else if(ve.size()==1) w[x]=min(a[x]+ve[0],b[x]);
	else w[x]=min(a[x]+ve[0]+ve[1],b[x]);
	// debug("%d %lld\n",x,w[x]);
}
ll calc(int S,int x,int y,int p){
	// debug("! %d %d %d %d\n",S,x,y,p);
	if(S==(1<<n)-1) return 0;
	if(mp.count({S,x,y,p})) return mp[{S,x,y,p}];
	ll &ans=mp[{S,x,y,p}];
	if(x==0){
		ll mx=0;
		for(int i=1;i<=n;i++)
			if(S>>i-1&1)
				for(int z:v[i])
					if(S>>z-1&1^1) mx=max(mx,cw[{z,i}]);
		return ans=mx;
	}
	if(x) for(int z:v[p])
		if(S>>z-1&1^1) ans=min(ans,calc(S|(1<<z-1),x-1,y,z));
	if(y) for(int i=1;i<=n;i++)
		if(S>>i-1&1) ans=min(ans,calc(S,x,y-1,p));
	return ans;
}
void solve(){
	for(int i=1;i<=n;i++) v[i].clear();
	mp.clear(),cw.clear();
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1,x,y;i<n;i++)
		cin>>x>>y,v[x].pb(y),v[y].pb(x);
	dfs0(1,0);
	for(int i=1;i<=n;i++){
		dfs(i,fa[i]),cw[{i,fa[i]}]=w[i];
		if(fa[i]) dfs(fa[i],i),cw[{fa[i],i}]=w[fa[i]];
	}
	for(int x,y;q--;){
		cin>>x>>y;
		if(x>n*2){ printf("0 "); continue; }
		ll ans=INF;
		for(int i=1;i<=n;i++) ans=min(ans,calc(1<<i-1,x,y,i));
		printf("%lld ",ans);
	}
	puts("");
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C,T; cin>>C>>T;
	while(T--) solve();
	return 0;
}