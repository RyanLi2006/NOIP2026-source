#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pii pair<ll,ll>

const ll biao=(1<<12)+10,biao2=20,inf=1e18;
bool vis1[biao2][biao],vis2[biao2][biao];
vector<ll> v[biao2];
ll t;//¶à²âÇå¿Õ 
ll n,a[biao2],b[biao2],q,del[biao2],f[biao2];
ll ans;
ll fa[biao2],tot[biao2],is[biao];

ll findf(ll x){
	if(x==fa[x]) return x;
	return fa[x]=findf(fa[x]);
}

void mergem(ll x,ll y){
	x=findf(x),y=findf(y);
	fa[x]=y;
}

bool cmp(ll x1,ll x2){return x1>x2;}

void dfs(ll node,ll father){
	vector<ll> tmp;
	for(ll i=0;i<v[node].size();i++){
		ll j=v[node][i];
		if(j==father || del[j]) continue;
		dfs(j,node);
		tmp.push_back(f[j]);
	}
	sort(tmp.begin(),tmp.end(),cmp);
//	cout<<node<<" "<<father<<"->\n";
//	for(ll i=0;i<tmp.size();i++) cout<<tmp[i]<<" ";cout<<'\n';
	if(tmp.size()>=2) f[node]=min(a[node]+tmp[0]+tmp[1],b[node]);
	else if(tmp.size()==1) f[node]=min(a[node]+tmp[0],b[node]);
	else f[node]=min(a[node],b[node]);
}

void query(){
	for(ll i=0;i<n;i++) fa[i]=i;
	for(ll i=0;i<n;i++){
		if(del[i]) continue;
		for(ll j=0;j<v[i].size();j++) if(!del[v[i][j]]) mergem(v[i][j],i);
	}
	
	for(ll i=0;i<n;i++) tot[i]=inf;
//	for(ll i=0;i<n;i++) cout<<del[i]<<" ";cout<<'\n';
	for(ll i=0;i<n;i++){
		if(!del[i]){
//			cout<<i<<":\n";
			dfs(i,-1);
			ll tmp=0;
			for(ll j=0;j<n;j++) if(!del[j] && findf(j)==findf(i)) tmp=max(tmp,f[j]);//,cout<<f[j]<<" ";cout<<'\n'; 
			tot[findf(i)]=min(tot[fa[i]],tmp);
//			cout<<i<<" "<<tmp<<'\n';
		}
	}
//	for(ll i=0;i<n;i++) cout<<tot[i]<<" ";cout<<'\n';
	
	ll now=0;
	for(ll i=0;i<n;i++) if(!del[i] && findf(i)==i) now=max(now,tot[i]);
//	cout<<now<<"\n\n";
	ans=min(ans,now);
}

void mei1(ll loc,ll mask,ll c1,ll c2){
//	cout<<loc<<" "<<mask<<'\n';
	bool judge=0,ok=0;
	if(vis1[loc][mask]) return;
	vis1[loc][mask]=1;
	if(!is[mask]) query(),is[mask]=1;
	
	if(c1){
		for(ll i=0;i<v[loc].size();i++){
			ll j=v[loc][i];
			bool pre=del[j];
			del[j]=1,mei1(j,mask|(1<<j),c1-1,c2);
			del[j]=pre;
		}
	}
	if(c2){
		for(ll i=0;i<n;i++){
			if(del[i]) mei1(i,mask,c1,c2-1);
		}
	}
}
void mei2(ll loc,ll mask,ll c1,ll c2){
	bool judge=0,ok=0;
	if(vis2[loc][mask]) return;
	vis2[loc][mask]=1;
	if(!is[mask]) query(),is[mask]=1;
	
	if(c2){
		for(ll i=0;i<n;i++){
			if(del[i]) mei2(i,mask,c1,c2-1);
		}
	}
	if(c1){
		for(ll i=0;i<v[loc].size();i++){
			ll j=v[loc][i];
			bool pre=del[j];
			del[j]=1,mei2(j,mask|(1<<j),c1-1,c2);
			del[j]=pre;
		}
	}
}
void solve(){
	cin>>n>>q;
	for(ll i=0;i<n;i++) v[i].clear();
	for(ll i=0;i<n;i++) cin>>a[i]>>b[i];
	for(ll i=1;i<n;i++){
		ll x,y;
		cin>>x>>y;
		x--,y--;
		v[x].push_back(y);
		v[y].push_back(x);
	}
	
	while(q--){
		ll c1,c2;
		cin>>c1>>c2;
		ans=inf;
		for(ll i=0;i<n;i++){
			for(ll j=0;j<(1<<n);j++) vis1[i][j]=vis2[i][j]=0;
		}
		for(ll i=0;i<(1<<n);i++) is[i]=0;
		for(ll i=0;i<n;i++){
			del[i]=1,mei1(i,(1<<i),c1,c2),del[i]=0;
		} 
		for(ll i=0;i<n;i++){
			del[i]=1,mei2(i,(1<<i),c1,c2),del[i]=0;
		}
		cout<<ans<<" ";
	}cout<<'\n';
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	ll tid;
	cin>>tid>>t;
	while(t--) solve();
	
	return 0;
}
