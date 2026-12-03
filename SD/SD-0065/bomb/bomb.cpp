#include<bits/stdc++.h>
#include<queue>
#define ll long long
#define endl '\n'
#define mp make_pair
#define ft first
#define sd second
#define pb push_back
using namespace std;
const ll N=1e6+5,INF=2e18,mod=1e9+7;
ll n,m,k,T,ans;
ll p;
ll power(ll a,ll b){
	ll ans=1;
	for(;b;b>>=1,a=a*a%mod) if(b&1) ans=ans*a%mod;
	return ans;
}
ll a[N],b[N];;
vector<ll> e[N];
ll f[2010][2010],g[2010][2010],fu[2010][2010];
void dfs(ll x,ll la,ll gs){
	f[gs][x]=0;
	fu[gs][x]=la;
	ll zd=0,cd=0,su=0;
	g[gs][x]=-INF;
	for(int i:e[x]){
		if(i==la) continue;
		dfs(i,x,gs);
		g[gs][x]=max(g[gs][x],f[gs][i]);
		su++;
		if(zd<f[gs][i]) cd=zd,zd=f[gs][i];
		else if(cd<f[gs][i]) cd=f[gs][i];
	}
	f[gs][x]=min(a[x]+zd+cd,b[x]);
	g[gs][x]=max(g[gs][x],f[gs][x]);
}
priority_queue<pair<ll,ll> > q;
ll bo[N];
ll cl(ll x,ll yd,ll cs){
	while(!q.empty()) q.pop();
	for(int i=1;i<=n;i++) bo[i]=0;
	for(int i:e[x]){
		q.push(mp(g[x][i],i));
	}
//	cout<<(q.top()).ft<<endl;
	cs--;
	while(!q.empty()){
		pair<ll,ll> s=q.top();q.pop();
		ll d=s.sd;
//		cerr<<s.sd<<endl;
		if(!yd) return s.ft;
		if(bo[fu[x][d]]){
			if(cs<0) return s.ft;
			cs--;
			yd--;
			for(int i:e[d]){
				if(i==fu[x][d])continue;
				q.push(mp(g[x][i],i));
			}
		}
		else{
			bo[fu[x][d]]=1;
			yd--;
			for(int i:e[d]){
				if(i==fu[x][d])continue;
				q.push(mp(g[x][i],i));
			}
		}
	}
	return 0;
}
void sovle(){
	cin>>n>>T;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i],e[i].clear();
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;
		e[u].pb(v),e[v].pb(u);
	}
	for(int i=1;i<=n;i++) dfs(i,0,i);
//	for(int i=1;i<=n;i++){
//		cout<<i<<":\n";
//		
//		for(int j:e[i]) cout<<g[i][j]<<" ";cout<<endl;
//	}
	while(T--){
		ll yd,cs;
		cin>>yd>>cs;
		ans=INF;
		for(int i=1;i<=n;i++){
			ans=min(ans,cl(i,yd,cs));
		}
		cout<<ans<<' ';
	}
	cout<<endl;
}
namespace sub1{
	void sovle(){
		
	}
}
int main(){
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(false);
	 
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ll c,Q;
	cin>>c>>Q;
//	Q=1;
	while(Q--){
		sovle();
	} 
	return 0;
}
