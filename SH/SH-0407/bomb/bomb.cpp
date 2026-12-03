#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+9;
const ll INF=1e18;
ll n,q,a[N],b[N],d[N],deg[N],d1[N],d2[N];
vector<ll> to[N];
ll R;
bool st[N];
void dfs(ll u,ll fa){
	ll cnt=0;
	if(st[u]) d[u]=1;
	if(fa&&(!st[fa])) deg[u]++;
	for(int i=0;i<to[u].size();i++){
		ll v=to[u][i];
		if(v==fa) continue;
		dfs(v,u);
		if(d[v]) d[u]=1,cnt++;
		else deg[u]++;
	}
	if(u==1&&cnt>=2) R+=(cnt-2); 
	else if(cnt>=1) R+=(cnt-1);
}
void work(ll u,ll mx){
	if(d1[u]<=mx) d2[u]=d1[u],d1[u]=mx;
	else if(d2[u]<=mx) d2[u]=mx;
}
void solve(){
	cin>>n>>q;for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	vector<ll> vc;
	for(int i=1;i<=n;i++) to[i].clear();
	for(int i=1;i<n;i++){
		ll u,v;cin>>u>>v;
		to[u].push_back(v),to[v].push_back(u); 
	}
	while(q--){
		ll r,w;cin>>w>>r;w++;
		ll ans=INF;
		for(int s=0;s<(1<<n);s++){
			ll cnt=0;vc.clear();
			for(int i=1;i<=n;i++) d[i]=0,deg[i]=0,st[i]=0;
			for(int i=1;i<=n;i++)if(s>>(i-1)&1) cnt++,st[i]=1;
			if(cnt>w) continue;
			R=0,dfs(1,0);
			if(R>r) continue;
			for(int i=1;i<=n;i++)if(!(s>>(i-1)&1))vc.push_back(i);
			for(int i=1;i<=n;i++)d1[i]=d2[i]=0;
			ll res=0;
			for(int t=0;t<vc.size();t++){
				ll mx=0,pos=0;
				for(int i=0;i<vc.size();i++)
					if(deg[vc[i]]<=1&&(min(a[vc[i]]+d1[vc[i]]+d2[vc[i]],b[vc[i]])>mx)){
						mx=min(a[vc[i]]+d1[vc[i]]+d2[vc[i]],b[vc[i]]);
						pos=vc[i];
					}
				res=max(res,mx);
				for(int i=0;i<to[pos].size();i++){
					deg[to[pos][i]]--;
					work(to[pos][i],mx);
				}
			}
			ans=min(ans,res);
		}
		cout<<ans<<" ";
	}
	cout<<"\n";
}
int main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;while(T--) solve();
	return 0;
}
