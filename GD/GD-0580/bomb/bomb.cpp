#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e6+5;
ll n,q,a[N],b[N];
vector<ll> v[N];
ll ans,dp[N];
bool vis[N],vis2[N];
void init(){
	for(int i=1;i<=n+2;i++){
		v[i].clear();
	}
	return ;
}
void dfs2(ll x,ll fa){
	vis2[x]=1; dp[x]=a[x];
	ll maxx=0,maxx2=0;
	for(auto nx:v[x]){
		if(nx==fa) continue ;
		if(vis[nx]||vis2[nx]) continue ;
		dfs2(nx,x);
		if(dp[nx]>maxx){
			maxx2=maxx;
			maxx=dp[nx];
		}
		else if(dp[nx]>maxx2) maxx2=dp[nx];
	}
	dp[x]=min(dp[x]+maxx+maxx2,b[x]);
	return ;
}
ll ask(){
	for(int i=1;i<=n;i++) dp[i]=vis2[i]=0;
	for(int i=1;i<=n;i++){
		if(!vis[i]&&!vis2[i]) dfs2(i,i);
	}
	ll maxx=0;
	for(int i=1;i<=n;i++) maxx=max(maxx,dp[i]);
	return maxx;
} 
void dfs(ll x,ll w,ll r){
	if(w==0&&r==0){
		ans=min(ans,ask());
		return ;
	}
	if(r>0){
		for(int i=1;i<=n;i++){
			if(vis[i]){
				dfs(i,w,r-1);
			}
		}
	}
	if(w>0){
		for(auto nx:v[x]){
			if(vis[nx]) dfs(nx,w-1,r);
			else{
				vis[nx]=1;
				dfs(nx,w-1,r);
				vis[nx]=0;
			}
		}
	}
}
void solve(){
	cin >> n >> q;
	for(int i=1;i<=n;i++) cin >> a[i] >> b[i];
	for(int i=1;i<n;i++){
		ll x,y; cin >> x >> y;
		v[x].push_back(y);
		v[y].push_back(x);
	}
	while(q--){
		ll w,r;
		cin >> w >> r; ans=1e18;
		for(int i=1;i<=n;i++){
			vis[i]=1;
			dfs(i,w,r);
			vis[i]=0;
		} 
		cout << ans << " ";
	}
	cout << "\n";
	return ;
}
ll C,T;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> C >> T;
	while(T--) solve();
	return 0;
}


