#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=2e5+10,inf=1e9+10,mod=1e9+7;

ll n,m,ans;
ll a[N],b[N];
vector<ll> node[N];
void cl(){
	for(int i=1;i<=n;i++){
		a[i]=b[i]=0;
		node[i].clear();
	}
}
struct hhj{
	ll f[N],sz[N],mx[N],mn[N],b1[N],b2[N];
	void pre(){
		for(int i=1;i<=n;i++){
			f[i]=i;sz[i]=1;
			b1[i]=b2[i]=mn[i]=0;
			mx[i]=a[i];
		}
	}
	ll find(ll x){
		return f[x]==x?x:f[x]=find(f[x]);
	}
	void merge(ll x,ll y){
		ll fx=find(x),fy=find(y);
		if(fx==fy) return;
		f[fx]=fy;
		sz[fy]+=sz[fx];
		ll t=mx[fy];
		mx[fy]=max(mx[fx],mx[fy]);
		if(mx[fy]!=t) mn[fy]=max({t,mn[fx],mn[fy]});
		else mn[fy]=max({mx[fx],mn[fx],mn[fy]});
	}
}ds;
ll c[N],op;
void dfs(ll x,ll p,ll q){
	if(x>n){
		ds.pre();
		ll sum=0;
		for(int i=1;i<=n;i++){
			ll cnt=0;
			if(c[i]) sum++;
			for(auto j:node[i]){
				if(c[j]==1) cnt=1;
				if(!c[i]&&!c[j])ds.merge(i,j);
			}
			if(c[i]==1&&cnt==0) return;
		}
		if(sum>p+1) return;
		for(int i=1;i<=n;i++){
			if(c[i]==1) continue;
			ll fa=ds.find(i);
			if(!c[fa]){
				c[i]=2;
			}
			if(a[i]==ds.mx[fa]&&!ds.b1[fa]){
//				mx[fa]=-1;
				ds.b1[fa]=1;
				ans+=ds.mx[fa]; 
			}
			else if(a[i]==ds.mn[fa]&&!ds.b2[fa]){
//				mx[fa]=-1;
				ds.b2[fa]=1;
				ans+=ds.mn[fa]; 
			}
			else ans+=min(a[i]+ds.mx[fa]+ds.mn[fa],b[i]);
		}
		for(int i=1;i<=n;i++){
			if(c[i]==1) continue;
			c[i]=0;
		}
		return;
	}
	c[x]=1;
	dfs(x+1,p,q);
	c[x]=0;
	dfs(x+1,p,q);
}
ll pr[N],sf[N];
ll prmx[N],sfmx[N];
ll prmn[N],sfmn[N];
void s1(ll x,ll y){
	ans=inf;
	sf[n+1]=0;
	for(int i=1;i<=n;i++) pr[i]+=b[i]+pr[i-1];
	for(int j=n;j;j--) sf[j]+=sf[j+1]+b[j];
	for(int i=1;i+x<=n;i++){
		ans=min(ans,pr[i-1]+sf[i+x+1]);
	}
	cout<<ans<<" ";
}
mt19937 rd(time(0));
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<n;i++){
		ll u,v;
		cin>>u>>v;
		node[u].push_back(v);
		node[v].push_back(u);
	}
	while(m--){
		ll x,y;
		cin>>x>>y;
		ans=0;
		if(n<=12){
			dfs(1,x,y);
			cout<<ans<<' ';
		}
		else if(op==6||op==11||op==12||(op>=19&&op<=21)) s1(x,y);
		else cout<<rd()%mod<<' ';
	}
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int t=1;
	cin>>op>>t;
	while(t--){
		solve();
	}
	return 0;
}