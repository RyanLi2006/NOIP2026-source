#include<iostream>
#include<cstdio>
#include<vector>
#include<cstring>
//#define int long long
using namespace std;
using ll=long long;
const int N=13;
const ll inf=1e16+5;
bool ST;
int ID,T,n,q;ll a[N],b[N];vector<int>gr[N];
bool f[N][1<<N][N*2][N*2],vs[N][1<<N][N*2][N*2];ll g[1<<N];
ll x[N];ll h[N];
void solve(int st){
	for(int i=0;i<n;i++)x[i]=0;
	int S=st;ll mx=0;
//	cout<<st<<":"<<endl;
	while(S){
		int p=-1;
		for(int i=0;i<n;i++)
			if((S>>i)&1){
				ll mx1=0,mx2=0;
				for(auto v:gr[i]){
					if((S>>v)&1)continue;
					if(x[v]>mx1)mx2=mx1,mx1=x[v];
					else if(x[v]>mx2)mx2=x[v];
				}
				h[i]=min(a[i]+mx1+mx2,b[i]);
				if(p==-1||h[i]>h[p])p=i;
			}
		mx=max(mx,h[p]);S-=1<<p;x[p]=h[p];
//		cout<<p<<' '<<mx<<endl;
	}
//	cout<<mx<<endl;
	g[st]=mx;
}
bool dfs(int i,int S,int j,int k){
	if(((S>>i)&1)||j<0||k<0)return 0;
//	if(__builtin_popcount(S)==n-1)cout<<i<<' '<<S<<' '<<j<<' '<<k<<' '<<f[i][S][j][k]<<endl;
//	if(S==6)cout<<i<<' '<<S<<' '<<j<<' '<<k<<' '<<f[i][S][j][k]<<'\n';
	if(vs[i][S][j][k])return f[i][S][j][k];
	vs[i][S][j][k]=1;
	bool&ret=f[i][S][j][k];int T=0;
	for(auto v:gr[i])T|=1<<v;
	for(auto v:gr[i])ret|=dfs(v,S+(1<<i),j-1,k),ret|=dfs(v,S,j-1,k);
	for(int v=0;v<n;v++)ret|=dfs(v,S,j,k-1); 
	return f[i][S][j][k];
}
void solve(){
	cin>>n>>q;for(int i=0;i<=n;i++)gr[i].clear();
	for(int i=0;i<n;i++)cin>>a[i]>>b[i];
	for(int i=1,u,v;i<n;i++)cin>>u>>v,u--,v--,gr[u].push_back(v),gr[v].push_back(u);
	for(int i=0;i<=n;i++)for(int S=0;S<1<<n;S++)for(int j=0;j<=n*2;j++)for(int k=0;k<=n*2;k++)f[i][S][j][k]=vs[i][S][j][k]=0;
	for(int S=0;S<1<<n;S++)g[S]=inf;
	for(int i=0;i<n;i++)for(int j=0;j<=n*2;j++)for(int k=0;k<=n*2;k++)f[i][((1<<n)-1)-(1<<i)][j][k]=vs[i][((1<<n)-1)-(1<<i)][j][k]=1,
	g[0]=0;
	for(int S=1;S<1<<n;S++)solve(S);
	while(q--){
		int w,r;cin>>w>>r;
		w=min(w,2*n);r=min(r,2*n);
		ll ans=inf;
		for(int i=0;i<n;i++)
			for(int S=0;S<(1<<n);S++)
				if(dfs(i,S,w,r))ans=min(ans,g[S]);
		cout<<ans<<' ';
	}
	cout<<'\n';
}
bool ED;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cerr<<(&ED-&ST)/1024.0/1024<<endl;
	cin>>ID>>T;while(T--)solve();
	return 0;
}


