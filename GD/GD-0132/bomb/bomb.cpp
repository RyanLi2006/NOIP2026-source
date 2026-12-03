#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll const maxn=2e5;
ll C,T,n,q;
ll a[maxn+1];
ll b[maxn+1];
ll c[maxn+1];
vector<ll>to[maxn+1];
ll fa[maxn+1];
ll cc[maxn+1];
ll bo[maxn+1];
ll ls[maxn+1];
ll mx[maxn+1];
ll mc[maxn+1];
ll ans;
void calc(){
	priority_queue<pair<ll,ll>>qu;
	for(ll i=1;i<=n;i++){
		bo[i]=cc[i];
		ls[i]=to[i].size();
		mx[i]=mc[i]=0;
	}
	ll gt=0;
	for(ll i=1;i<=n;i++){
		if(cc[i]){
			gt++;
			for(auto v:to[i]){
				ls[v]--;
			}
		}
	}
	for(ll i=1;i<=n;i++){
		if(!cc[i]){
			if(ls[i]<=1){
				qu.push({a[i],i});
			}
		}
	}
	ll res=0;
	while(!qu.empty()){
		ll u=qu.top().second;
		qu.pop();
		if(bo[u]){
			continue;
		}
		gt++;
		bo[u]=1;
		c[u]=min(b[u],a[u]+mx[u]+mc[u]);
		res=max(res,c[u]);
		for(auto v:to[u]){
			ls[v]--;
			if(c[u]>mx[v]){
				mc[v]=mx[v];
				mx[v]=c[u];
			}
			else if(c[u]>mc[v]){
				mc[v]=c[u];
			}
			if(ls[v]<=1){
				qu.push({min(b[v],a[v]+mx[v]+mc[v]),v});
			}
		}
	}
	if(gt!=n){
		return;
	}
	ans=min(ans,res);
}
void dfs(ll u,ll w,ll r){
	ll cl=cc[u];
	cc[u]=1;
	calc();
	if(ans==0){
		return;
	}
	if(w>=1){
		for(auto v:to[u]){
			dfs(v,w-1,r);
		}
	}
	if(r>=1){
		for(ll i=1;i<=n;i++){
			if(cc[i]){
				dfs(i,w,r-1);
			}
		}
	}
	cc[u]=cl;
}
void sol(){
	cin>>n>>q;
	for(ll i=1;i<=n;i++){
		to[i].clear();
	}
	for(ll i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		a[i]=min(a[i],b[i]);
	}
	for(ll i=1;i<n;i++){
		ll u,v;
		cin>>u>>v;
		to[u].push_back(v);
		to[v].push_back(u);
	}
	while(q--){
		ll w,r;
		cin>>w>>r;
		r=min(r,n-1);
		w=min(w,(n-1)*2);
		if(w+r>=(n-1)*2){
			cout<<"0 ";
			continue;
		}
		ans=1e9;
		for(ll i=1;i<=n;i++){
			dfs(i,w,r);
		}
		cout<<ans<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	while(T--){
		sol();
	}
	
	
	return 0;
}
