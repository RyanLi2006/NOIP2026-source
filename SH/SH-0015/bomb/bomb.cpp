#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll N=14,INF=1e18+9;
ll cc,T,n,q,a[N],b[N],w,r,dp[(1ll<<12)][13][25][13],g[(1ll<<12)],p[N];
vector<ll> to[N];
void dfs(ll u,ll fa){
	p[u]=fa;
	for(ll v:to[u]){
		if(v==fa)continue;
		dfs(v,u);
	}
}
bool ifin[N];
void dfs2(ll u,ll fa){
	ifin[u]=1;
	for(ll v:to[u]){
		if(v==fa)continue;
		dfs2(v,u);
	}
}
ll f[N];
ll dfscal(ll u,ll fa){
	ll ret=0;
	ll mx=0,mx2=0;
	for(ll v:to[u]){
		if(v==fa)continue;
		if(!ifin[v])continue;
		ret=max(ret,dfscal(v,u));
		if(f[v]>=mx){
			mx2=mx;
			mx=f[v];
		}
		else if(f[v]>mx2){
			mx2=f[v];
		}
	}
	f[u]=min(a[u]+mx+mx2,b[u]);
	ret=max(ret,f[u]);
	return ret;
}
ll cal(ll u){
	for(ll i=1;i<=n;++i)ifin[i]=0;
	dfs2(u,p[u]);
	ll ret=INF;
	for(ll i=1;i<=n;++i){
		if(ifin[i]){
			ret=min(ret,dfscal(i,0));
		}
	}
	return ret;
}
void calg(){
	for(ll x=0;x<(1ll<<n);++x){
		g[x]=0;
		ll nwrt=1;
		for(ll i=1;i<=n;++i){
			if(x&(1ll<<(i-1))){
				nwrt=i;
				break;
			}
		}
		dfs(nwrt,0);
		if(x==0){
			g[x]=cal(nwrt);
		}
		else{
			for(ll i=1;i<=n;++i){
				if((x&(1ll<<(i-1)))==0){
					if(x&(1ll<<(p[i]-1))){
						g[x]=max(g[x],cal(i));
					}
				}
			}
		}
	}
}
void solveBF(){
	w=min(w,(n-1)*2);
	r=min(r,n);
	for(ll x=0;x<(1ll<<n);++x){
		for(ll i=1;i<=n;++i){
			for(ll j=0;j<=w;++j){
				for(ll k=0;k<=r;++k){
					dp[x][i][j][k]=0;
				}
			}
		}
	}
	for(ll i=1;i<=n;++i){
		dp[(1ll<<(i-1))][i][0][0]=1;
	}
	for(ll j=0;j<=w;++j){
		for(ll k=0;k<=r;++k){
			for(ll x=0;x<(1ll<<n);++x){
				for(ll i=1;i<=n;++i)if(x&(1ll<<(i-1))){
					if(dp[x][i][j][k]){
						if(j+1<=w){
							for(ll o:to[i]){
								dp[x|(1ll<<(o-1))][o][j+1][k]=1;
							}
						}
						if(k+1<=r){
							for(ll o=1;o<=n;++o)if(x&(1ll<<(o-1))){
								dp[x][o][j][k+1]=1;
							}
						}
					}
				}
			}
		}
	}
	ll ans=g[0];
	for(ll x=1;x<(1ll<<n);++x){
		for(ll i=1;i<=n;++i){
			for(ll j=0;j<=w;++j){
				if(dp[x][i][j][r]){
					ans=min(ans,g[x]);
				}
			}
		}
	}
	cout<<ans<<" ";
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>cc>>T;
	while(T--){
		cin>>n>>q;
		if(n>12)return 0;
		for(ll i=1;i<=n;++i){
			cin>>a[i]>>b[i];
		}
		for(ll i=1;i<=n;++i){
			to[i].clear();
		}
		ll u,v;
		for(ll i=1;i<n;++i){
			cin>>u>>v;
			to[u].push_back(v);
			to[v].push_back(u);
		}
		calg();
		while(q--){
			cin>>w>>r;
			solveBF();
		}
		cout<<"\n";
	}
	return 0;
}
