#include <iostream>
#include <queue>
#include <vector>
#define ll long long
#define R(a,b,c) for(ll a=b;a<=c;a++)
#define E(a,b,c) for(ll a=b;a>=c;a--)
using namespace std;
ll a[200025];
ll b[200025];
vector<ll> g[200025];
bool is[200025];
ll out[200025];
ll ans=1e15;
ll n,q;
ll c[200025];
ll x[200025];
bool vis[200025];
ll cnt=0;
int dfs(ll u,ll w,ll r){
	if(w){
		for(auto v:g[u]){
			bool y=is[v];
			is[v]=1;
			dfs(v,w-1,r);
			is[v]=y;
		}
	}
	if(r)R(i,1,n)if(is[i])dfs(i,w,r-1);
	if(!w&&!r){
//		R(i,1,n)cout<<is[i]<<" ";
//		cout<<endl;
		R(i,1,n)out[i]=0;
		R(i,1,n)vis[i]=0;
		R(i,1,n){
			if(is[i])continue;
			for(auto v:g[i])if(!is[v])out[i]++;
		}
//		cout<<"tt:";
//		R(i,1,n)cout<<out[i]<<" ";
//		cout<<'\n';
		queue<ll> Q;
		R(i,1,n)if(!is[i]&&out[i]<=1)Q.push(i);
		ll ma=0;
		while(!Q.empty()){
			ll u=Q.front();
			Q.pop();
//			cout<<u<<endl;
			c[1]=0;
			c[2]=0;
			cnt=0;
			for(auto v:g[u]){
				if(!is[v]){
					out[v]--;
					out[u]--;
					if(out[v]<=1&&!vis[v])Q.push(v);
				}
				if(vis[v])c[++cnt]=x[v];
			}
			x[u]=min(b[u],a[u]+c[1]+c[2]);
			vis[u]=1;
			ma=max(ma,x[u]);
		}
		ans=min(ans,ma);
	}
	return 0;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		R(i,1,n)cin>>a[i];
		R(i,1,n)cin>>b[i];
		R(i,1,n)g[i].clear();
		R(i,1,n-1){
			ll u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		R(i,1,q){
			ll w,r;
			cin>>w>>r;
			ans=1e15;
			R(i,1,n){
				is[i]=1;
				dfs(i,w,r);
				is[i]=0;
			}
			cout<<ans<<" ";
		}
		cout<<'\n';
	}
	return 0;
}

