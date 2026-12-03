#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e6+10;
vector<ll>g[N];
ll c,t;ll n,q;
ll a[N],b[N];
bool flag[N];
ll nowa[N],nowb[N];
ll x[N];
ll ans=1e18;
ll aans=1e18;
bool vis[N];
void dfs(ll now){
	bool fd=1;
	for(ll i=1;i<=n;i++){
		if(!flag[i]) fd=0;
	}
	if(fd){
		aans=min(aans,now);
		return;
	}
	for(ll i=1;i<=n;i++){
		if(flag[i]) continue;
		ll cnt=0;
		for(ll j=0;j<g[i].size();j++){
			cnt+=(!flag[g[i][j]]);
		}
		if(cnt>1) continue;
		ll maxn=-1,smxn=-1;
		for(ll j=0;j<g[i].size();j++){
			ll v=g[i][j];
			if(!flag[v]) continue;
			if(x[v]>maxn){
				smxn=maxn;
				maxn=x[v];
			}else if(x[v]>smxn){
				smxn=x[v];
			}
		}
		if(maxn==-1){
			x[i]=min(a[i],b[i]);
		}else if(smxn==-1){
			x[i]=min(a[i]+maxn,b[i]);
		}else x[i]=min(a[i]+maxn+smxn,b[i]);
		flag[i]=1;
		dfs(max(now,x[i]));
		flag[i]=0;
	}
}
ll gtbm(){
//	for(int i=1;i<=n;i++) cout<<int(flag[i])<<" ";
//	cout<<"\n";
	for(ll i=1;i<=n;i++) x[i]=0;
	aans=1e18;
	dfs(0);
	return aans;
}
void d2fs(ll x,ll nw,ll nr,ll d){
	int lst=flag[x];
	flag[x]=1;
	d|=(1<<x-1);
	bool tmp=0;
//	if(x==3&&nw==2&&nr==2) tmp=1;
//	if(tmp){
//		for(int i=1;i<=n;i++){
//			cout<<int(flag[i]);
//		}
//		cout<<" ";
//	}
//	cout<<x<<" "<<nw<<" "<<nr<<" "<<bitset<5>(d)<<"\n";
//	if(vis[d]) return;
//	cout<<x<<" "<<nw<<" "<<nr<<" "<<flag[1]+flag[2]+flag[3]+flag[4]+flag[5]<<" ";
//	for(int i=1;i<=n;i++){
//		cout<<int(flag[i]);
//	}
//	cout<<"\n";
//	vis[d]=1;
	ans=min(ans,gtbm());
	if(nw==0&&nr==0){
		flag[x]=lst;
		return;
	}
	if(nw>0){
		for(ll i=0;i<g[x].size();i++){
			ll y=g[x][i];
			d2fs(y,nw-1,nr,d);
		}
	}
	if(nr>0){
		for(ll i=1;i<=n;i++){
			if(!flag[i]) continue;
			d2fs(i,nw,nr-1,d);
		}
	}
	flag[x]=lst;
} 
void work(){
	ans=1e18;
	cin>>n>>q;
	for(ll i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(ll i=1;i<=n;i++) nowa[i]=a[i],nowb[i]=b[i];
	for(int i=1;i<=n;i++) g[i].clear();
	for(ll i=1;i<n;i++){
		ll u,v;
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	while(q--){
		memset(vis,0,sizeof vis);
		ans=1e18;
		ll w,r;
		cin>>w>>r;
		for(ll i=1;i<=n;i++){
			for(int j=1;j<=30;j++) flag[j]=0;
			d2fs(i,w,r,0);
//			cout<<"\n";
		}
		cout<<ans<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--) work();
	return 0;
}