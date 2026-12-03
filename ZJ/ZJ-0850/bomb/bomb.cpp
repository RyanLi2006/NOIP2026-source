#include<bits/stdc++.h>
#define ll long long
#define lc p<<1
#define rc p<<1|1
using namespace std;
const ll N=2e5+5,inf=1e17;
ll C,T,n,q,a[N],b[N],sum[N],ans,mx,cmx,s;
vector<ll> G[N];
bool vis[N],vis2[N];
void dfs1(ll u,ll f){
	ll v;
	vis2[u]=1;
	if(a[u]>=mx){
		cmx=mx;
		mx=a[u];
	}else if(a[u]>cmx) cmx=a[u];
	for(ll i=0;i<G[u].size();i++){
		v=G[u][i];
		if(v==f||vis[v]) continue;
		dfs1(v,u);
	}
}
void dfs2(ll u,ll f){
	ll v;
	s+=min(b[u],a[u]+mx+cmx);
	for(ll i=0;i<G[u].size();i++){
		v=G[u][i];
		if(v==f||vis[v]) continue;
		dfs2(v,u);
	}
}
void qpl(ll u,ll w,ll r){
	if(w==0){
		s=0;
		for(ll i=1;i<=n;i++) vis2[i]=0;
		for(ll i=1;i<=n;i++){
			if(!vis[i]&&!vis2[i]){
				mx=cmx=0;
				dfs1(i,0);
				dfs2(i,0);
			}
		}
		ans=min(ans,s);
		return ;
	}
	ll v;
	if(r){
		for(ll i=1;i<=n;i++){
			if(vis[i]) qpl(i,w,r-1);
		}
	}
	bool t;
	for(ll i=0;i<G[u].size();i++){
		v=G[u][i];
		t=vis[v];
		vis[v]=1;
		qpl(v,w-1,r);
		vis[v]=0;
	}
}
ll u,v;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	//freopen bit<stdc++.h> wo xiang shang mi huo xing wei da shang
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(ll i=1;i<n;i++){
			cin>>u>>v;
		}
		while(q--){
			cin>>u>>v;
			ans=inf;
			for(ll i=1;i<=n;i++){
				for(ll j=1;j<=n;j++) vis[j]=vis2[j]=0;
				vis[i]=1;
				qpl(i,u,v);
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
		
	}
	return 0;
}
